#include "sprite_animation.hpp"
#include "level_frame_numeric.hpp"
#include <cstring>
#include <utility>

namespace btr {
namespace {

std::pair<float, float> backingSize(const SpriteTextureDimensions& texture) noexcept {
    const auto shift = static_cast<unsigned>(texture.halfSize);
    return {static_cast<float>(texture.width >> shift), static_cast<float>(texture.height >> shift)};
}

std::uint32_t readWord(std::string_view& bytes) noexcept {
    const auto* p = reinterpret_cast<const unsigned char*>(bytes.data());
    const auto value = std::uint32_t(p[0]) | std::uint32_t(p[1]) << 8 |
        std::uint32_t(p[2]) << 16 | std::uint32_t(p[3]) << 24;
    bytes.remove_prefix(4);
    return value;
}

float readFloat(std::string_view& bytes) noexcept {
    const auto word = readWord(bytes);
    float value;
    std::memcpy(&value, &word, sizeof(value));
    return value;
}

void copySpriteClip(LegacySpriteClip& target, const LegacySpriteClip& source, const LegacyRecordStorage& storage) {
    target.loopWord = source.loopWord;
    target.frames = {};
    assignLegacySpriteFrames(target.frames, source.frames, storage);
}

void assignSpriteClip(LegacySpriteClip& target, const LegacySpriteClip& source, const LegacyRecordStorage& storage) {
    target.loopWord = source.loopWord;
    assignLegacySpriteFrames(target.frames, source.frames, storage);
}

void destroySpriteClip(LegacySpriteClip& clip, const LegacyRecordStorage& storage) noexcept {
    if (clip.frames.first) storage.releaseStorage(clip.frames.first);
}

}

void insertLegacySpriteFrames(LegacyRecordVector<LegacySpriteFrame>& frames, std::size_t offset,
        std::size_t count, const LegacySpriteFrame& value, const LegacyRecordStorage& storage) {
    detail::insertTrivialRecords(frames, offset, count, value, storage,
        [](LegacySpriteFrame* target, std::size_t length, const LegacySpriteFrame& saved) {
            std::fill_n(target, length, saved);
        });
}

void assignLegacySpriteFrames(LegacyRecordVector<LegacySpriteFrame>& target,
        const LegacyRecordVector<LegacySpriteFrame>& source, const LegacyRecordStorage& storage) {
    detail::assignTrivialRecords(target, source, storage);
}

void insertLegacySpriteClips(LegacyRecordVector<LegacySpriteClip>& clips, std::size_t offset,
        std::size_t count, const LegacySpriteClip& value, const LegacyRecordStorage& storage) {
    detail::insertRecordArray<true>(clips, offset, count, value, storage, copySpriteClip, destroySpriteClip, assignSpriteClip);
}

void SpriteAnimation::setTextureCoords(float u0, float v0, float u1, float v1) noexcept {
    uv = {flipX ? u1 : u0, flipY ? v1 : v0, flipX ? u0 : u1, flipY ? v0 : v1};
    dirty = true;
}

void SpriteAnimation::setMask(int x, int y, int w, int h) noexcept {
    width = static_cast<float>(w);
    height = static_cast<float>(h);
    const auto [tw, th] = backingSize(texture);
    const auto right = static_cast<std::int32_t>(static_cast<std::uint32_t>(x) + w);
    const auto bottom = static_cast<std::int32_t>(static_cast<std::uint32_t>(y) + h);
    float u0, u1;
    if constexpr (detail::oldArmLevelFrame) {
        // The old mask setter rounds the reciprocal before scaling both horizontal endpoints.
        const float scaleX = detail::divideLevelFrameValues(1.0f, tw);
        u0 = detail::multiplyLevelFrameValues(static_cast<float>(x), scaleX);
        u1 = detail::multiplyLevelFrameValues(static_cast<float>(right), scaleX);
    } else {
        u0 = static_cast<float>(x) / tw;
        u1 = static_cast<float>(right) / tw;
    }
    setTextureCoords(u0, detail::divideLevelFrameValues(static_cast<float>(y), th),
        u1, detail::divideLevelFrameValues(static_cast<float>(bottom), th));
}

void SpriteAnimation::useCell(const SpriteAnimationCell& frame) noexcept {
    const auto [tw, th] = backingSize(texture);
    uv = {detail::divideLevelFrameValues(frame.rect[0], tw), detail::divideLevelFrameValues(frame.rect[1], th),
        detail::divideLevelFrameValues(frame.rect[2], tw), detail::divideLevelFrameValues(frame.rect[3], th)};
    dirty = true;
}

bool SpriteAnimation::load(std::string_view bytes) {
    if (bytes.size() < 4) return false;
    const auto clipCount = readWord(bytes);
    if (clipCount > bytes.size() / 8) return false;
    std::vector<SpriteAnimationClip> loaded(clipCount);
    for (auto& animation : loaded) {
        if (bytes.size() < 8) return false;
        animation.loop = readWord(bytes) != 0;
        const auto cellCount = readWord(bytes);
        if (cellCount > bytes.size() / 20) return false;
        animation.cells.resize(cellCount);
        for (auto& frame : animation.cells) {
            frame.duration = readFloat(bytes);
            for (auto& edge : frame.rect) edge = readFloat(bytes);
        }
    }
    clips = std::move(loaded);
    clip = 0;
    timeInCell = 0.0f;
    dirty = true;
    return true;
}

void SpriteAnimation::play(unsigned index) noexcept {
    play(index, clips);
}

void SpriteAnimation::play(unsigned index, const std::vector<SpriteAnimationClip>& source) noexcept {
    if (index >= source.size() || source[index].cells.empty()) return;
    clip = index;
    cell = 0;
    timeInCell = 0.0f;
    useCell(source[index].cells.front());
    active = true;
}

void SpriteAnimation::tick(float elapsed) noexcept {
    tick(elapsed, clips);
}

void SpriteAnimation::tick(float elapsed, const std::vector<SpriteAnimationClip>& source) noexcept {
    if (clip >= source.size()) return;
    const auto& animation = source[clip];
    if (cell >= animation.cells.size()) return;
    timeInCell = detail::addLevelFrameValues(elapsed, timeInCell);
    const SpriteAnimationCell* visible = nullptr;
    while (timeInCell > animation.cells[cell].duration) {
        timeInCell = detail::subtractLevelTimer(timeInCell, animation.cells[cell++].duration);
        if (cell == animation.cells.size()) {
            if (!animation.loop) {
                active = false;
                break;
            }
            cell = 0;
        }
        visible = &animation.cells[cell];
    }
    if (visible) useCell(*visible);
}

}
