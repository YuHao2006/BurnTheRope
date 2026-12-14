#include "legacy_curl_form.hpp"

#include "legacy_curl_escape.hpp"
#include "legacy_curl_list.hpp"

#include <algorithm>
#include <cstdarg>
#include <cstdio>
#include <cstring>
#include <initializer_list>
#include <limits>
#include <memory>
#include <new>
#include <string_view>

namespace btr {

namespace {

constexpr std::uint32_t callbackPart = 2;
constexpr std::uint32_t filePart = 3;
constexpr std::uint32_t borrowedName = 0x4;
constexpr std::uint32_t borrowedContents = 0x8;
constexpr std::uint32_t callbackContents = 0x40;

constexpr std::uint32_t advanceRandom(std::uint32_t state) noexcept {
    return state * 0x41c64e6du + 0x3039u;
}

} // namespace

bool initializeLegacyCurlForm(LegacyCurlFormCursor& cursor, LegacyCurlFormPart* first) noexcept {
    if (!first) return true;
    cursor = {first, 0, nullptr, nullptr};
    return false;
}

char* takeLegacyCurlFormHeader(LegacyCurlFormPart*& head, std::size_t& length) noexcept {
    if (!head) return nullptr;
    const auto* header = head;
    length = header->length;
    head = header->next;
    return header->payload;
}

void clearLegacyCurlFormParts(LegacyCurlFormPart*& head, void (*release)(void*)) {
    for (auto* part = head; part;) {
        auto* next = part->next;
        if (part->kind < callbackPart) release(part->payload);
        release(part);
        part = next;
    }
    head = nullptr;
}

void freeLegacyCurlFormPosts(LegacyCurlFormPost* first, void (*release)(void*)) {
    for (auto* post = first; post;) {
        auto* next = post->next;
        if (post->more) freeLegacyCurlFormPosts(post->more, release);
        if (!(post->flags & borrowedName)) freeLegacyCurlBuffer(post->name, release);
        if (!(post->flags & (borrowedContents | callbackContents))) freeLegacyCurlBuffer(post->contents, release);
        freeLegacyCurlBuffer(post->contentType, release);
        freeLegacyCurlBuffer(post->displayFilename, release);
        release(post);
        post = next;
    }
}

std::size_t readLegacyCurlFormStream(LegacyCurlFormCursor& cursor, char* output, std::size_t capacity,
                                     const LegacyCurlFormIo& io) {
    if (!cursor.part) return 0;
    std::size_t read = 0;
    if (cursor.part->kind == callbackPart) {
        if (!cursor.readCallback) return 0;
        read = cursor.readCallback(output, 1, capacity, cursor.part->payload);
        if (read > capacity) read = 0;
    } else {
        if (!cursor.stream) {
            cursor.stream = io.open(cursor.part->payload, "rb");
            if (!cursor.stream) return static_cast<std::size_t>(-1);
        }
        read = io.read(output, 1, capacity, cursor.stream);
    }
    if (read) return read;
    if (cursor.stream) {
        io.close(cursor.stream);
        cursor.stream = nullptr;
    }
    if (cursor.part) cursor.part = cursor.part->next;
    return 0;
}

std::size_t readLegacyCurlForm(LegacyCurlFormCursor& cursor, char* output, std::size_t size, std::size_t count,
                               const LegacyCurlFormIo& io) {
    const auto capacity = size * count;
    if (!cursor.part) return 0;
    if (cursor.part->kind == callbackPart || cursor.part->kind == filePart) {
        const auto read = readLegacyCurlFormStream(cursor, output, capacity, io);
        if (read || !cursor.part) return read;
    }
    auto* part = cursor.part;
    auto offset = cursor.sent;
    if (offset > part->length) return 0;
    std::size_t written = 0;
    do {
        const auto remaining = part->length - offset;
        const auto room = capacity - written;
        if (room < remaining) {
            if (room) std::memcpy(output + written, part->payload + offset, room);
            cursor.part = part;
            cursor.sent = offset + room;
            return capacity;
        }
        if (remaining) std::memcpy(output + written, part->payload + offset, remaining);
        written += remaining;
        offset = 0;
        part = part->next;
    } while (part && part->kind < callbackPart);
    cursor.part = part;
    cursor.sent = 0;
    return written;
}

std::uint32_t nextLegacyCurlRandom(std::uint32_t& state) noexcept {
    state = advanceRandom(state);
    return (state >> 16) | (state << 16);
}

void seedLegacyCurlRandom(std::uint32_t& state, std::int32_t (*time)(std::int32_t*)) {
    state = advanceRandom(advanceRandom(advanceRandom(static_cast<std::uint32_t>(time(nullptr)))));
}

char* makeLegacyCurlFormBoundary(std::uint32_t& state, void* (*allocate)(std::size_t)) {
    auto* output = static_cast<char*>(allocate(41));
    if (!output) return nullptr;
    std::memcpy(output, "----------------------------", 29);
    for (unsigned i = 28; i < 40; ++i) output[i] = "0123456789abcdef"[nextLegacyCurlRandom(state) & 15];
    output[40] = '\0';
    return output;
}

char* stripLegacyCurlFormPath(const char* path, const LegacyCurlFormBuilder& builder) {
    auto* scratch = builder.duplicate(path);
    if (!scratch) return nullptr;
    const auto* basename = builder.basename(scratch);
    auto* name = builder.duplicate(basename);
    builder.release(scratch);
    return name;
}

void* copyLegacyCurlFormValue(const char* source, std::size_t length, const LegacyCurlFormBuilder& builder) {
    return copyLegacyCurlFormValue(source, length, builder.allocate, builder.duplicate);
}

void* copyLegacyCurlFormValue(const char* source, std::size_t length, void* (*allocate)(std::size_t),
                              char* (*duplicate)(const char*)) {
    const bool terminated = !length;
    if (terminated) {
        if (!source) return duplicate("");
        length = std::strlen(source);
    }
    auto* value = static_cast<char*>(allocate(length + terminated));
    if (!value) return nullptr;
    if (length) std::memcpy(value, source, length);
    if (terminated) value[length] = '\0';
    return value;
}

int appendLegacyCurlFormPart(LegacyCurlFormPart*& tail, std::uint32_t kind, const char* payload, std::size_t length,
                             std::uint64_t* total, const LegacyCurlFormBuilder& builder) {
    auto* storage = builder.allocate(sizeof(LegacyCurlFormPart));
    if (!storage) return 27;
    auto* node = ::new (storage) LegacyCurlFormPart;
    node->next = nullptr;
    if (kind < callbackPart) {
        if (!length) length = std::strlen(payload);
        if (length == std::numeric_limits<std::size_t>::max()) {
            builder.release(node);
            return 27;
        }
        node->payload = static_cast<char*>(builder.allocate(length + 1));
        if (!node->payload) {
            builder.release(node);
            return 27;
        }
        if (length) std::memcpy(node->payload, payload, length);
        node->length = length;
        node->payload[length] = '\0';
    } else {
        node->payload = const_cast<char*>(payload);
    }
    node->kind = kind;
    if (tail) tail->next = node;
    tail = node;
    if (total) {
        if (kind == filePart) {
            std::int64_t fileSize = 0;
            if (std::strcmp(payload, "-") == 0 || builder.fileSize(payload, fileSize) != 0) return 0;
            *total += static_cast<std::uint64_t>(fileSize);
        } else {
            *total += length;
        }
        if (!builder.wideTotal) *total = static_cast<std::uint32_t>(*total);
    }
    return 0;
}

int appendLegacyCurlFormattedFormPart(LegacyCurlFormPart*& tail, std::uint64_t* total,
                                      const LegacyCurlFormBuilder& builder, const char* format, ...) {
    char text[4096];
    va_list args;
    va_start(args, format);
    std::vsnprintf(text, sizeof(text), format, args);
    va_end(args);
    return appendLegacyCurlFormPart(tail, 0, text, 0, total, builder);
}

namespace {

int appendFormText(LegacyCurlFormPart*& tail, std::uint64_t* total, const LegacyCurlFormBuilder& builder,
                   std::initializer_list<std::string_view> pieces) {
    if (pieces.size() == 1 && pieces.begin()->size() <= 4095)
        return appendLegacyCurlFormPart(tail, 0, pieces.begin()->data(), pieces.begin()->size(), total, builder);
    char buffer[4096];
    std::size_t length = 0;
    for (const auto piece : pieces) {
        const auto count = std::min(piece.size(), sizeof(buffer) - 1 - length);
        if (count) std::memcpy(buffer + length, piece.data(), count);
        length += count;
    }
    buffer[length] = '\0';
    return appendLegacyCurlFormPart(tail, 0, buffer, length, total, builder);
}

int appendPostContents(LegacyCurlFormPart*& tail, std::uint64_t& size, const LegacyCurlFormPost& post,
                       const LegacyCurlFormPost& file, const LegacyCurlFormBuilder& builder) {
    if (post.flags & 3) {
        auto* stream = std::strcmp(file.contents, "-") == 0 ? builder.standardInput : builder.io.open(file.contents, "rb");
        if (!stream) {
            if (builder.errorContext) builder.fileError(builder.errorContext, file.contents);
            return 26;
        }
        if (stream != builder.standardInput) {
            builder.io.close(stream);
            return appendLegacyCurlFormPart(tail, filePart, file.contents, 0, &size, builder);
        }
        char buffer[512];
        while (const auto read = builder.io.read(buffer, 1, sizeof(buffer), stream)) {
            if (const int status = appendLegacyCurlFormPart(tail, 1, buffer, read, &size, builder)) return status;
        }
        return 0;
    }
    if (post.flags & 0x10)
        return appendLegacyCurlFormPart(tail, 1, post.buffer, static_cast<std::uint32_t>(post.bufferLength), &size, builder);
    const bool callback = (post.flags & callbackContents) != 0;
    const auto* contents = callback ? static_cast<const char*>(post.userData) : post.contents;
    return appendLegacyCurlFormPart(tail, callback ? callbackPart : 1, contents,
                                    static_cast<std::uint32_t>(post.contentsLength), &size, builder);
}

} // namespace

int buildLegacyCurlFormData(LegacyCurlFormPart*& result, const LegacyCurlFormPost* first, const char* customContentType,
                            std::uint64_t& size, const LegacyCurlFormBuilder& builder) {
    result = nullptr;
    if (!first) return 0;
    using Text = std::unique_ptr<char, void (*)(void*)>;
    Text boundary(makeLegacyCurlFormBoundary(builder.randomState, builder.allocate), builder.release);
    if (!boundary) return 27;

    LegacyCurlFormPart* tail = nullptr;
    int status = appendFormText(tail, nullptr, builder,
        {customContentType ? customContentType : "Content-Type: multipart/form-data", "; boundary=", boundary.get(), "\r\n"});
    if (status) return status;
    const auto clean = [&](LegacyCurlFormPart* head) { clearLegacyCurlFormParts(head, builder.release); };
    std::unique_ptr<LegacyCurlFormPart, decltype(clean)> parts(tail, clean);
    std::uint64_t total = 0;
    const auto text = [&](std::initializer_list<std::string_view> pieces) {
        return appendFormText(tail, &total, builder, pieces);
    };

    for (auto* post = first; post; post = post->next) {
        if (total && (status = text({"\r\n"}))) return status;
        if ((status = text({"--", boundary.get(), "\r\n"}))
            || (status = text({"Content-Disposition: form-data; name=\""}))
            || (status = appendLegacyCurlFormPart(tail, 0, post->name, static_cast<std::uint32_t>(post->nameLength), &total, builder))
            || (status = text({"\""}))) return status;

        Text nested(nullptr, builder.release);
        if (post->more) {
            nested.reset(makeLegacyCurlFormBoundary(builder.randomState, builder.allocate));
            if (!nested) return 27;
            if ((status = text({"\r\nContent-Type: multipart/mixed, boundary=", nested.get(), "\r\n"}))) return status;
        }
        for (auto* file = post; file; file = file->more) {
            if (nested) {
                const Text basename(file->displayFilename ? nullptr : stripLegacyCurlFormPath(file->contents, builder), builder.release);
                if (!basename && !file->displayFilename) return 27;
                status = text({"\r\n--", nested.get(), "\r\nContent-Disposition: attachment; filename=\"",
                              file->displayFilename ? file->displayFilename : basename.get(), "\""});
            } else if ((post->flags & 0x51) && (post->displayFilename || (post->flags & 1))) {
                const Text basename(post->displayFilename ? nullptr : stripLegacyCurlFormPath(post->contents, builder), builder.release);
                // The old formatter prints its null-string marker when the name copy fails.
                status = text({"; filename=\"", post->displayFilename ? post->displayFilename :
                              basename ? basename.get() : "(nil)", "\""});
            }
            if (status) return status;
            if (file->contentType && (status = text({"\r\nContent-Type: ", file->contentType}))) return status;
            for (auto* header = file->contentHeaders; header; header = header->next) {
                if ((status = text({"\r\n", header->text ? header->text : "(nil)"}))) return status;
            }
            if ((status = text({"\r\n\r\n"})) || (status = appendPostContents(tail, total, *post, *file, builder)))
                return status;
        }
        if (nested && (status = text({"\r\n--", nested.get(), "--"}))) return status;
    }
    if ((status = text({"\r\n--", boundary.get(), "--\r\n"}))) return status;
    size = total;
    boundary.reset();
    result = parts.release();
    return 0;
}

int serializeLegacyCurlForm(const LegacyCurlFormPost* first, void* context,
                            std::size_t (*append)(void*, const char*, std::size_t), const LegacyCurlFormBuilder& builder) {
    auto assembly = builder;
    assembly.errorContext = nullptr;
    LegacyCurlFormPart* head = nullptr;
    std::uint64_t size = 0;
    if (const int status = buildLegacyCurlFormData(head, first, nullptr, size, assembly)) return status;
    const auto clean = [&](LegacyCurlFormPart* part) { clearLegacyCurlFormParts(part, builder.release); };
    const std::unique_ptr<LegacyCurlFormPart, decltype(clean)> parts(head, clean);
    for (auto* part = head; part; part = part->next) {
        if (part->kind == filePart || part->kind == callbackPart) {
            LegacyCurlFormCursor cursor{part, 0, nullptr, nullptr};
            char buffer[8192];
            std::size_t read;
            do {
                read = readLegacyCurlFormStream(cursor, buffer, sizeof(buffer), builder.io);
                if (read == static_cast<std::size_t>(-1) || append(context, buffer, read) != read) {
                    if (cursor.stream) builder.io.close(cursor.stream);
                    return -1;
                }
            } while (read);
        } else if (append(context, part->payload, part->length) != part->length) {
            return -1;
        }
    }
    return 0;
}

} // namespace btr
