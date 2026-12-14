#include "legacy_curl_form.hpp"

#include "legacy_date.hpp"

#include <cstring>
#include <new>
#include <string_view>

namespace btr {
namespace {

enum Result { ok, outOfMemory, duplicateOption, nullArgument, unknownOption, incomplete, nestedArray };
constexpr std::uint32_t file = 1, fileContents = 2, borrowedName = 4, borrowedContents = 8,
    bufferName = 16, buffer = 32, stream = 64;
constexpr auto end = LegacyCurlFormOption::end;

LegacyCurlFormDraft* allocateDraft(const LegacyCurlFormAddMemory& memory) {
    auto* storage = memory.allocateZeroed(1, sizeof(LegacyCurlFormDraft));
    return storage ? ::new (storage) LegacyCurlFormDraft : nullptr;
}

bool reclaim(const LegacyCurlFormAddMemory& memory) noexcept {
    return memory.failureMode == LegacyCurlFormFailureMode::reclaim;
}

void releaseFields(LegacyCurlFormDraft& draft, const LegacyCurlFormAddMemory& memory) {
    if (draft.ownsName) memory.release(draft.name);
    if (draft.ownsContents) memory.release(draft.contents);
    if (draft.ownsType) memory.release(draft.contentType);
    if (draft.ownsFilename) memory.release(draft.filename);
}

int copyText(char*& field, bool& owned, const char* source, const LegacyCurlFormAddMemory& memory) {
    field = source ? memory.duplicate(source) : nullptr;
    if (!field) return outOfMemory;
    owned = true;
    return ok;
}

int continueDraft(LegacyCurlFormDraft*& active, const char* source, bool type, const LegacyCurlFormAddMemory& memory) {
    char* copy = memory.duplicate(source);
    if (!copy && reclaim(memory)) return outOfMemory;
    auto* next = insertLegacyCurlFormDraft(type ? nullptr : copy, type ? copy : nullptr, *active, memory);
    if (!next) {
        if (copy && reclaim(memory)) memory.release(copy);
        active = nullptr;
        return outOfMemory;
    }
    active = next;
    return ok;
}

int setDraftOption(LegacyCurlFormDraft*& active, LegacyCurlFormArgument argument, const LegacyCurlFormAddMemory& memory) {
    using Option = LegacyCurlFormOption;
    auto& draft = *active;
    auto* data = reinterpret_cast<char*>(argument.value);
    const auto number = static_cast<std::int32_t>(argument.value);
    switch (argument.option) {
    case Option::borrowName:
        draft.flags |= borrowedName;
        [[fallthrough]];
    case Option::copyName:
        if (draft.name) return duplicateOption;
        draft.name = data;
        return data ? ok : nullArgument;
    case Option::nameLength:
        if (draft.nameLength) return duplicateOption;
        draft.nameLength = number;
        return ok;
    case Option::borrowContents:
        draft.flags |= borrowedContents;
        [[fallthrough]];
    case Option::copyContents:
        if (draft.contents) return duplicateOption;
        draft.contents = data;
        return data ? ok : nullArgument;
    case Option::contentsLength:
        if (draft.contentsLength) return duplicateOption;
        draft.contentsLength = number;
        return ok;
    case Option::fileContents:
        if (draft.flags) return duplicateOption;
        if (!data) return nullArgument;
        if (const auto result = copyText(draft.contents, draft.ownsContents, data, memory)) return result;
        draft.flags |= fileContents;
        return ok;
    case Option::file: case Option::bufferName: {
        const auto flag = argument.option == Option::file ? file : bufferName;
        if (draft.contents) {
            if (!(draft.flags & flag)) return duplicateOption;
            return data ? continueDraft(active, data, false, memory) : nullArgument;
        }
        if (flag == bufferName) draft.flags |= flag;
        if (!data) return nullArgument;
        if (const auto result = copyText(draft.contents, draft.ownsContents, data, memory)) return result;
        if (flag == bufferName && !reclaim(memory)) draft.ownsContents = false;
        draft.flags |= flag;
        return ok;
    }
    case Option::buffer:
        draft.flags |= buffer;
        if (draft.buffer) return duplicateOption;
        draft.buffer = data;
        return data ? ok : nullArgument;
    case Option::bufferLength:
        if (draft.bufferLength) return duplicateOption;
        draft.bufferLength = number;
        return ok;
    case Option::contentType:
        if (draft.contentType) {
            if (!(draft.flags & file)) return duplicateOption;
            return data ? continueDraft(active, data, true, memory) : nullArgument;
        }
        return data ? copyText(draft.contentType, draft.ownsType, data, memory) : nullArgument;
    case Option::headers:
        if (draft.headers) return duplicateOption;
        draft.headers = reinterpret_cast<LegacyCurlStringList*>(argument.value);
        return ok;
    case Option::displayFilename:
        if (draft.filename) return duplicateOption;
        return copyText(draft.filename, draft.ownsFilename, data, memory);
    case Option::stream:
        draft.flags |= stream;
        if (draft.userData) return duplicateOption;
        if (!data) return nullArgument;
        if (draft.ownsContents && reclaim(memory)) {
            memory.release(draft.contents);
            draft.ownsContents = false;
        }
        draft.userData = data;
        draft.contents = data;
        return ok;
    default: return unknownOption;
    }
}

const char* formContentType(const char* filename, const char* previous) noexcept {
    struct Type { std::string_view suffix; const char* name; };
    constexpr Type types[]{{".gif", "image/gif"}, {".jpg", "image/jpeg"}, {".jpeg", "image/jpeg"},
        {".txt", "text/plain"}, {".html", "text/html"}, {".xml", "application/xml"}};
    if (filename) {
        const auto size = std::strlen(filename);
        for (const auto& type : types) {
            if (size >= type.suffix.size() && equalLegacyAscii(filename + size - type.suffix.size(), type.suffix.data()))
                return type.name;
        }
    }
    return previous ? previous : "application/octet-stream";
}

LegacyCurlFormPost* materialize(LegacyCurlFormDraft& draft, bool first, const char* previousType,
                                const LegacyCurlFormAddMemory& memory) {
    if ((draft.flags & (file | bufferName)) && !draft.contentType &&
        copyText(draft.contentType, draft.ownsType, formContentType(draft.contents, previousType), memory)) return nullptr;
    if (first && !(draft.flags & borrowedName)) {
        draft.name = static_cast<char*>(copyLegacyCurlFormValue(draft.name, static_cast<std::uint32_t>(draft.nameLength),
                                                               memory.allocate, memory.duplicate));
        if (!draft.name) return nullptr;
        draft.ownsName = true;
    }
    if (!(draft.flags & (file | fileContents | borrowedContents | buffer | stream))) {
        auto* copy = static_cast<char*>(copyLegacyCurlFormValue(draft.contents,
            static_cast<std::uint32_t>(draft.contentsLength), memory.allocate, memory.duplicate));
        if (draft.ownsContents && reclaim(memory)) memory.release(draft.contents);
        draft.contents = copy;
        if (!copy) {
            if (reclaim(memory)) draft.ownsContents = false;
            return nullptr;
        }
        draft.ownsContents = true;
    }
    auto* storage = memory.allocateZeroed(1, sizeof(LegacyCurlFormPost));
    if (!storage) return nullptr;
    const auto length = !draft.name ? 0 : draft.nameLength ? draft.nameLength :
        static_cast<std::int32_t>(std::strlen(draft.name));
    return ::new (storage) LegacyCurlFormPost{nullptr, draft.name, length, draft.contents, draft.contentsLength,
        draft.buffer, draft.bufferLength, draft.contentType, draft.headers, nullptr, draft.flags, draft.filename, draft.userData};
}

bool validDraft(const LegacyCurlFormDraft& draft, bool first) noexcept {
    const auto flags = draft.flags;
    return (!first || (draft.name && draft.contents)) && !(draft.contentsLength && (flags & file)) &&
        (flags & (file | borrowedContents)) != (file | borrowedContents) &&
        (draft.buffer || (flags & (bufferName | buffer)) != (bufferName | buffer)) &&
        (flags & (fileContents | borrowedContents)) != (fileContents | borrowedContents);
}

} // namespace

LegacyCurlFormDraft* insertLegacyCurlFormDraft(char* contents, char* contentType, LegacyCurlFormDraft& after,
                                              const LegacyCurlFormAddMemory& memory) {
    auto* draft = allocateDraft(memory);
    if (!draft) return nullptr;
    draft->contents = contents;
    draft->contentType = contentType;
    draft->flags = file;
    draft->next = after.next;
    after.next = draft;
    if (reclaim(memory)) {
        draft->ownsContents = contents != nullptr;
        draft->ownsType = contentType != nullptr;
    }
    return draft;
}

int addLegacyCurlForm(LegacyCurlFormPost*& first, LegacyCurlFormPost*& last, const LegacyCurlFormArgument* arguments,
                      const LegacyCurlFormAddMemory& memory) {
    auto* head = allocateDraft(memory);
    if (!head) return outOfMemory;
    auto* active = head;
    int result = ok;
    const LegacyCurlFormArgument* array = nullptr;
    for (;;) {
        const auto argument = array ? *array++ : *arguments++;
        if (argument.option == end) {
            if (!array) break;
            array = nullptr;
        } else if (argument.option == LegacyCurlFormOption::array) {
            if (array) result = nestedArray;
            else {
                array = reinterpret_cast<const LegacyCurlFormArgument*>(argument.value);
                if (!array) result = nullArgument;
            }
        } else {
            result = setDraftOption(active, argument, memory);
        }
        if (result) break;
    }
    if (!result) {
        LegacyCurlFormPost* previous = nullptr;
        const char* previousType = nullptr;
        for (active = head; active; active = active->next) {
            if (!validDraft(*active, !previous)) {
                result = incomplete;
                break;
            }
            auto* post = materialize(*active, !previous, previousType, memory);
            if (!post) {
                result = outOfMemory;
                break;
            }
            if (previous) {
                post->more = previous->more;
                previous->more = post;
            } else {
                (last ? last->next : first) = post;
                last = post;
            }
            previous = post;
            if (post->contentType) previousType = post->contentType;
            active->ownsName = active->ownsContents = active->ownsType = active->ownsFilename = false;
        }
    }
    if (result && active) releaseFields(*active, memory);
    for (auto* draft = head; draft;) {
        auto* next = draft->next;
        if (result && draft != active && reclaim(memory)) releaseFields(*draft, memory);
        memory.release(draft);
        draft = next;
    }
    return result;
}

} // namespace btr
