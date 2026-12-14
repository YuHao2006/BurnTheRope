#pragma once

#include <algorithm>
#include <cstddef>
#include <string>
#include <string_view>

namespace btr {

struct TextLineMeasure {
    int advance = 0, height = 0, spaces = 0;
};

struct WrittenTextLine {
    std::size_t offset, length;
    TextLineMeasure measure;
    unsigned format;
};

template<class FontMetrics> class TextStringWriter;

// The input is stable for the lifetime of the writer. Successive writeTo calls
// can stop at any character boundary. A wrapped suffix is replayed from the
// original input, so it needs neither a character list nor a second copy.
template<class FontMetrics>
class TextLineWriter {
public:
    TextLineWriter(std::u32string_view text, int width, FontMetrics metrics, unsigned format = 0)
        : text_(text), width_(width), metrics_(metrics) { setFormat(format); }

    void setFormat(unsigned format) noexcept {
        format_ = format;
        reset(cursor_);
        row_ = 0;
    }

    template<class Emit>
    void writeTo(std::size_t end, const Emit& emit) {
        end = std::min(end, text_.size());
        while (cursor_ < end && text_[cursor_] != U'\0') processLetter(emit);
        suffixLength_ = 0;
    }

    template<class Emit>
    void processLetter(const Emit& emit) {
        if (cursor_ == text_.size()) return;
        const auto character = text_[cursor_++];
        if (character == U'\n') {
            processChunk(false, false, emit);
            return;
        }
        const bool whitespace = blank(character);
        if (whitespace && pending_.end == first_) {
            reset(cursor_);
            return;
        }

        pending_.end = cursor_;
        metrics_.append(character, pending_.measure, previous_);
        pending_.measure.spaces += character == U' ';
        if (width_ != 0 && width_ < ((pending_.measure.advance + 63) >> 6)) {
            processChunk(true, whitespace, emit);
            return;
        }
        if (!whitespace) lastContent_ = pending_;
        else if (pending_.end == lastContent_.end + 1) lastBreak_ = lastContent_;
    }

    template<class Emit>
    void finish(const Emit& emit) {
        processChunk(false, false, emit);
    }

    std::u32string_view pendingText() const noexcept { return text_.substr(first_, pending_.end - first_); }
    TextLineMeasure pendingMeasure() const noexcept { return pending_.measure; }
    unsigned previousGlyph() const noexcept { return previous_; }
    unsigned format() const noexcept { return format_; }
    int widest() const noexcept { return widest_; }
    int tallest() const noexcept { return tallest_; }
    int rowOffset() const noexcept { return row_; }
    std::u32string_view queuedSuffix() const noexcept { return text_.substr(suffixOffset_, suffixLength_); }

private:
    friend class TextStringWriter<FontMetrics>;

    struct Prefix {
        std::size_t end = 0;
        TextLineMeasure measure;
    };

    static bool blank(char32_t c) noexcept { return c == U' ' || c == U'\t'; }

    void reset(std::size_t first) noexcept {
        first_ = cursor_ = first;
        pending_ = lastContent_ = lastBreak_ = {first, {}};
        previous_ = 0;
    }

    template<class Emit>
    void processChunk(bool overflow, bool whitespace, const Emit& emit) {
        auto accepted = lastContent_;
        if (overflow && !whitespace) {
            if (lastBreak_.end != first_) accepted = lastBreak_;
            else if (pending_.end == first_ + 1) accepted = pending_;
        }
        auto& output = accepted.measure;
        if (accepted.end == pending_.end) output.advance -= metrics_.finalSpacing();
        widest_ = std::max(widest_, output.advance);
        tallest_ = std::max(tallest_, row_ + output.height);
        emit(WrittenTextLine{first_, accepted.end - first_, output, format_});
        row_ = metrics_.nextRow(row_);
        // A non-overflow flush also queues its trimmed blanks. They become
        // leading blanks on the empty next line and can be consumed together.
        suffixOffset_ = accepted.end;
        suffixLength_ = pending_.end - accepted.end;
        reset(overflow ? accepted.end : cursor_);
    }

    std::u32string_view text_;
    int width_;
    FontMetrics metrics_;
    std::size_t first_ = 0, cursor_ = 0;
    std::size_t suffixOffset_ = 0, suffixLength_ = 0;
    Prefix pending_, lastContent_, lastBreak_;
    unsigned previous_ = 0, format_;
    int widest_ = 0, tallest_ = 0, row_ = 0;
};

// Each call has its own terminator. Offsets in emitted lines refer to the
// concatenated accepted input and remain valid when this storage grows.
template<class FontMetrics>
class TextStringWriter {
public:
    TextStringWriter(int width, FontMetrics metrics, unsigned format = 0) : lines_({}, width, metrics, format) {}
    TextStringWriter(const TextStringWriter&) = delete;
    TextStringWriter& operator=(const TextStringWriter&) = delete;

    template<class Emit, class RemovePreviousQuads>
    void writeString(std::u32string_view fragment, const Emit& emit, const RemovePreviousQuads& removePreviousQuads) {
        text_.append(fragment.substr(0, fragment.find(U'\0')));
        lines_.text_ = text_;
        lines_.writeTo(text_.size(), emit);
        removePreviousQuads();
    }

    template<class Emit>
    void finish(const Emit& emit) { lines_.finish(emit); }

    std::u32string_view text() const noexcept { return text_; }
    const TextLineWriter<FontMetrics>& lines() const noexcept { return lines_; }

private:
    std::u32string text_;
    TextLineWriter<FontMetrics> lines_;
};

}
