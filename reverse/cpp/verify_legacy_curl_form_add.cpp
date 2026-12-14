#include "legacy_curl_form.hpp"

#include "legacy_curl_list.hpp"

#include <array>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <vector>

namespace {
using namespace btr;
using Word = std::uint32_t;
constexpr std::array texts{"field", "ab\0CDXYZ", "/tmp/one.GIF", "two.JPG", "three.JPEG", "four.txt", "five.html",
    "six.xml", "seven.unknown", "image/custom", "display", "X-Local: test", ""};
using Batch = std::vector<std::pair<Word, Word>>;

struct Fixture {
    struct alignas(std::max_align_t) Block { std::byte bytes[256]; };
    std::array<Block, 64> heap{};
    std::array<std::array<char, 64>, texts.size()> literals{};
    std::array<bool, 65> live{};
    std::array<unsigned, 65> sizes{};
    LegacyCurlFormPost previous{};
    LegacyCurlFormDraft parent{}, sibling{};
    LegacyCurlStringList headers{};
    std::vector<LegacyCurlFormArgument> entries, array;
    std::vector<Word> events;
    Word count = 0, failure = 0;

    Word token(const void* p) const {
        if (!p) return 0;
        if (p == &previous) return 230;
        if (p == &headers) return 231;
        if (p == &parent) return 232;
        if (p == &sibling) return 233;
        for (Word i = 0; i < literals.size(); ++i) if (p == literals[i].data()) return 200 + i;
        for (Word i = 0; i < count; ++i) if (p == &heap[i]) return i + 1;
        std::abort();
    }

    std::uintptr_t argumentValue(Word option, Word value) const {
        if (option == 3 || option == 6 || option == 13 || !value) return value;
        if (option == 8) return reinterpret_cast<std::uintptr_t>(array.data());
        if (option == 15) return reinterpret_cast<std::uintptr_t>(&headers);
        return reinterpret_cast<std::uintptr_t>(literals.at(value - 200).data());
    }

    void* allocate(Word kind, std::size_t size) {
        if (size > sizeof(Block) || count == heap.size()) std::abort();
        ++count;
        const bool allocated = count != failure;
        events.insert(events.end(), {kind, static_cast<Word>(size), allocated ? count : 0});
        if (!allocated) return nullptr;
        auto& block = heap[count - 1];
        live[count] = true;
        sizes[count] = static_cast<unsigned>(size);
        std::memset(block.bytes, kind == 1 ? 0 : 0xa5, sizeof(block));
        return &block;
    }

    void recordBytes(std::vector<Word>& output, const char* field) const {
        const auto id = token(field);
        if (!id || id >= 200) return;
        output.push_back(sizes[id]);
        for (unsigned i = 0; i < sizes[id]; ++i) output.push_back(static_cast<unsigned char>(field[i]));
    }

    void dumpPost(std::vector<Word>& output, const LegacyCurlFormPost& post) const {
        output.insert(output.end(), {token(&post), token(post.next), token(post.name), Word(post.nameLength), token(post.contents),
            Word(post.contentsLength), token(post.buffer), Word(post.bufferLength), token(post.contentType),
            token(post.contentHeaders), token(post.more), post.flags, token(post.displayFilename), token(post.userData)});
        recordBytes(output, post.name);
        recordBytes(output, post.contents);
        recordBytes(output, post.contentType);
        recordBytes(output, post.displayFilename);
    }

    void dumpDraft(std::vector<Word>& output, const LegacyCurlFormDraft& draft) const {
        output.insert(output.end(), {token(draft.name), Word(draft.ownsName), Word(draft.nameLength), token(draft.contents),
            Word(draft.ownsContents), Word(draft.contentsLength), token(draft.contentType), Word(draft.ownsType),
            draft.flags, token(draft.buffer), Word(draft.bufferLength), token(draft.filename), Word(draft.ownsFilename),
            token(draft.userData), token(draft.headers), token(draft.next)});
    }
};

Fixture* fixture = nullptr;

void* allocate(std::size_t size) { return fixture->allocate(2, size); }
void* allocateZeroed(std::size_t count, std::size_t size) { return fixture->allocate(1, count * size); }
char* duplicate(const char* text) {
    const auto length = std::strlen(text) + 1;
    auto* result = static_cast<char*>(fixture->allocate(3, length));
    for (std::size_t i = 0; i < length; ++i) fixture->events.push_back(static_cast<unsigned char>(text[i]));
    if (result) std::memcpy(result, text, length);
    return result;
}
void release(void* pointer) {
    const auto id = fixture->token(pointer);
    fixture->events.insert(fixture->events.end(), {4, id});
    if (id && id < fixture->live.size()) {
        if (!fixture->live[id]) std::abort();
        fixture->live[id] = false;
    }
}

void run(Word op, Word mode, Word failure, Word flags, const Batch& entries, const Batch& array) {
    Fixture f;
    fixture = &f;
    f.failure = failure;
    for (Word i = 0; i < texts.size(); ++i) std::strcpy(f.literals[i].data(), texts[i]);
    std::memcpy(f.literals[1].data(), "ab\0CDXYZ", 9);
    f.array.resize(array.size() + 1);
    for (std::size_t i = 0; i < array.size(); ++i) {
        const auto [option, value] = array[i];
        f.array[i] = {static_cast<LegacyCurlFormOption>(option), f.argumentValue(option, value)};
    }
    f.array.back().option = LegacyCurlFormOption::end;
    for (const auto [option, value] : entries) {
        f.entries.push_back({static_cast<LegacyCurlFormOption>(option), f.argumentValue(option, value)});
    }
    f.entries.push_back({LegacyCurlFormOption::end, 0});
    const LegacyCurlFormAddMemory memory{allocate, allocateZeroed, duplicate, release,
        mode ? LegacyCurlFormFailureMode::reclaim : LegacyCurlFormFailureMode::original};
    std::vector<Word> result;
    if (op) {
        f.parent.next = flags & 1 ? &f.sibling : nullptr;
        auto* next = insertLegacyCurlFormDraft(flags & 2 ? f.literals[2].data() : nullptr,
            flags & 4 ? f.literals[9].data() : nullptr, f.parent, memory);
        result.push_back(f.token(next));
        result.push_back(f.token(f.parent.next));
        if (next) f.dumpDraft(result, *next);
    } else {
        auto* first = flags & 1 ? &f.previous : nullptr;
        auto* last = first;
        const int status = addLegacyCurlForm(first, last, f.entries.data(), memory);
        result.insert(result.end(), {Word(status), f.token(first), f.token(last)});
        for (auto* top = first; top; top = top->next) {
            f.dumpPost(result, *top);
            for (auto* child = top->more; child; child = child->more) f.dumpPost(result, *child);
        }
        if (mode) {
            freeLegacyCurlFormPosts(first == &f.previous ? first->next : first, release);
            for (auto alive : f.live) if (alive) std::abort();
        }
    }
    std::cout << result.size() << ' ';
    result.insert(result.end(), f.events.begin(), f.events.end());
    for (const auto value : result) std::cout << value << ' ';
    std::cout << '\n';
}

Batch readBatch(Word length) {
    Batch arguments(length);
    for (auto& [option, value] : arguments) std::cin >> option >> value;
    return arguments;
}
} // namespace

int main() {
    static_assert(sizeof(LegacyCurlFormDraft) == 64 && sizeof(LegacyCurlFormPost) == 52);
    Word op, mode, failure, flags, size, arraySize;
    while (std::cin >> op >> mode >> failure >> flags >> size >> arraySize) {
        const auto main = readBatch(size);
        const auto array = readBatch(arraySize);
        run(op, mode, failure, flags, main, array);
    }
}
