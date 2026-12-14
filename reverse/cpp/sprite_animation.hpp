#pragma once
#include "legacy_record_vector.hpp"
#include <array>
#include <cstdint>
#include <string_view>
#include <vector>

namespace btr {

struct SpriteTextureDimensions {
    std::uint32_t width = 0, height = 0;
    bool halfSize = false;
};

struct SpriteAnimationCell {
    float duration;
    std::array<float, 4> rect;
};

struct SpriteAnimationClip {
    bool loop = false;
    std::vector<SpriteAnimationCell> cells;
};

struct LegacySpriteFrame {
    static constexpr std::size_t x86Stride = 0x14;
    std::array<std::uint32_t, 5> words;
};

struct LegacySpriteClip {
    static constexpr std::size_t x86Stride = 0x10;
    std::uint32_t loopWord;
    LegacyRecordVector<LegacySpriteFrame> frames;
};

void insertLegacySpriteFrames(LegacyRecordVector<LegacySpriteFrame>& frames, std::size_t offset,
    std::size_t count, const LegacySpriteFrame& value, const LegacyRecordStorage& storage);
void assignLegacySpriteFrames(LegacyRecordVector<LegacySpriteFrame>& target, const LegacyRecordVector<LegacySpriteFrame>& source,
    const LegacyRecordStorage& storage);
void insertLegacySpriteClips(LegacyRecordVector<LegacySpriteClip>& clips, std::size_t offset,
    std::size_t count, const LegacySpriteClip& value, const LegacyRecordStorage& storage);

struct SpriteAnimation {
    SpriteTextureDimensions texture;
    std::vector<SpriteAnimationClip> clips;
    std::array<float, 4> uv{};
    float width = 0.0f, height = 0.0f;
    float timeInCell = 0.0f;
    std::uint32_t clip = 0, cell = 0;
    bool active = false, dirty = false, flipX = false, flipY = false;

    void setTextureCoords(float u0, float v0, float u1, float v1) noexcept;
    void setMask(int x, int y, int w, int h) noexcept;
    bool load(std::string_view bytes);
    void play(unsigned index) noexcept;
    void tick(float elapsed) noexcept;
    void play(unsigned index, const std::vector<SpriteAnimationClip>& source) noexcept;
    void tick(float elapsed, const std::vector<SpriteAnimationClip>& source) noexcept;

private:
    void useCell(const SpriteAnimationCell& frame) noexcept;
};

}
