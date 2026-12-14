#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string_view>

namespace btr {

class AssetReaderState {
public:
    AssetReaderState() noexcept = default;
    virtual ~AssetReaderState() = default;
    virtual void close() noexcept {}
    std::uint8_t error() const noexcept { return error_; }

protected:
    std::uint8_t error_ = 0;
};

// Raw asset cursor. Callers validate their record sizes before reading.
class AssetBufferCursor {
public:
    explicit AssetBufferCursor(std::string_view bytes) noexcept : bytes_(bytes) {}

    void seek(std::size_t offset) noexcept { offset_ = offset; }
    std::size_t tell() const noexcept { return offset_; }
    std::size_t fileSize() const noexcept { return bytes_.size(); }
    const char* current() const noexcept { return offset_ ? bytes_.data() + offset_ : bytes_.data(); }

    void read(void* destination, std::size_t size) noexcept {
        if (size) std::memcpy(destination, current(), size);
        offset_ += size;
    }

    std::int8_t readInt8() noexcept { return static_cast<std::int8_t>(take(1)[0]); }
    std::int16_t readInt16() noexcept {
        const auto* data = take(2);
        return static_cast<std::int16_t>((unsigned(data[0]) << 8) | data[1]);
    }
    std::int32_t readInt32() noexcept {
        const auto* data = take(4);
        return static_cast<std::int32_t>((std::uint32_t(data[0]) << 24) | (std::uint32_t(data[1]) << 16) |
            (std::uint32_t(data[2]) << 8) | data[3]);
    }
    std::uint8_t readUInt8() noexcept { return static_cast<std::uint8_t>(readInt8()); }
    std::uint16_t readUInt16() noexcept { return static_cast<std::uint16_t>(readInt16()); }
    std::uint32_t readUInt32() noexcept { return static_cast<std::uint32_t>(readInt32()); }
    float readFloat32() noexcept {
        const auto bits = readUInt32();
        float value;
        std::memcpy(&value, &bits, sizeof(value));
        return value;
    }
    double readFixed32() noexcept { return static_cast<double>(readInt32()) * 0x1p-16; }
    double readFloat64() noexcept {
        const auto* data = take(8);
        std::uint64_t bits;
#if defined(_WIN32) || (defined(__BYTE_ORDER__) && __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__)
        std::memcpy(&bits, data, sizeof(bits));
#else
        bits = 0;
        for (unsigned i = 0; i < 8; ++i) bits |= std::uint64_t(data[i]) << (8 * i);
#endif
        double value;
        std::memcpy(&value, &bits, sizeof(value));
        return value;
    }

private:
    const unsigned char* take(std::size_t size) noexcept {
        const auto* data = reinterpret_cast<const unsigned char*>(current());
        offset_ += size;
        return data;
    }

protected:
    std::string_view bytes_;

private:
    std::size_t offset_ = 0;
};

class AssetBufferReader : public AssetReaderState, public AssetBufferCursor {
public:
    AssetBufferReader(const unsigned char* bytes, std::size_t size, bool owned) noexcept
        : AssetBufferCursor(std::string_view{}) {
        initialize(bytes, size, owned);
    }
    ~AssetBufferReader() override {
        if (owned_) delete[] reinterpret_cast<const unsigned char*>(bytes_.data());
    }
    AssetBufferReader(const AssetBufferReader&) = delete;
    AssetBufferReader& operator=(const AssetBufferReader&) = delete;

    // Init rebinds the cursor. The caller retains any previously bound buffer.
    void initialize(const unsigned char* bytes, std::size_t size, bool owned) noexcept {
        bytes_ = {reinterpret_cast<const char*>(bytes), size};
        seek(0);
        owned_ = owned;
    }
    void close() noexcept override {}
    bool ownsBuffer() const noexcept { return owned_; }

private:
    bool owned_;
};

class GameAssetArchive;
class AssetFileReader final : public AssetBufferReader {
public:
    AssetFileReader(GameAssetArchive* archive, const char* path);
    ~AssetFileReader() override = default;
};

}
