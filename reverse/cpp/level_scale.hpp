#pragma once

namespace btr {

// The original reads an invariant platform from the engine singleton on every call.
// Keep that platform's transform together so it can be set once per engine.
class LevelScale {
public:
    explicit constexpr LevelScale(int platform) noexcept
        : platform_(platform), scaled_(platform == 1 || platform == 3 || platform == 4 || platform == 5) {}

    constexpr float scale(float value) const noexcept;
    constexpr float sizex(float value) const noexcept;
    constexpr float sizey(float value) const noexcept;
    constexpr float un_sizex(float value) const noexcept;
    constexpr float un_sizey(float value) const noexcept;
    constexpr float posx(float value) const noexcept;
    constexpr float posy(float value) const noexcept;
    constexpr float u(float value) const noexcept;
    constexpr float v(float value) const noexcept;
    constexpr float posx_offset() const noexcept;
    constexpr float posy_offset() const noexcept;
    constexpr float un_posx(float value) const noexcept;
    constexpr float un_posy(float value) const noexcept;

private:
    static constexpr float magnification = 1.7f;
    static constexpr float inverse = 0.58823526f;
    int platform_;
    bool scaled_;
};

constexpr float LevelScale::scale(float value) const noexcept {
    return scaled_ ? value * magnification : value;
}

constexpr float LevelScale::sizex(float value) const noexcept { return scale(value); }
constexpr float LevelScale::sizey(float value) const noexcept { return scale(value); }

constexpr float LevelScale::un_sizex(float value) const noexcept {
    return scaled_ ? value * inverse : value;
}

constexpr float LevelScale::un_sizey(float value) const noexcept { return un_sizex(value); }

constexpr float LevelScale::posx(float value) const noexcept {
    if (!scaled_) return value;
    const float position = (value - 160.0f) * magnification;
    return platform_ == 5 ? position + 180.0f : position;
}

constexpr float LevelScale::posy(float value) const noexcept {
    if (!scaled_) return value;
    const float position = (value - 240.0f) * magnification;
    return platform_ == 5 ? position + 320.0f : position;
}

constexpr float LevelScale::u(float value) const noexcept {
    return platform_ == 1 || platform_ == 4 ? value + value : value;
}

constexpr float LevelScale::v(float value) const noexcept { return u(value); }

constexpr float LevelScale::posx_offset() const noexcept {
    switch (platform_) {
        case 1: return 112.0f;
        case 4: return 240.0f;
        case 5: return -92.0f;
        default: return 0.0f;
    }
}

constexpr float LevelScale::posy_offset() const noexcept {
    switch (platform_) {
        case 1: return 104.0f;
        case 4: return -24.0f;
        case 5: return -88.0f;
        default: return 0.0f;
    }
}

constexpr float LevelScale::un_posx(float value) const noexcept {
    return scaled_ ? (value - posx_offset()) * inverse : value;
}

constexpr float LevelScale::un_posy(float value) const noexcept {
    return scaled_ ? (value - posy_offset()) * inverse : value;
}

}
