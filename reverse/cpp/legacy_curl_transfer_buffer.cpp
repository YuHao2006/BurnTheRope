#include "legacy_curl_transfer_buffer.hpp"

#include <algorithm>
#include <cerrno>
#include <charconv>
#include <cstring>
#include <limits>

namespace btr {
namespace {

constexpr std::size_t aborted = 0x10000000, paused = 0x10000001;
constexpr std::uint32_t readPaused = 0x20, writePaused = 0x10;

int storePausedWrite(LegacyCurlWriteBuffer& state, const char* data, std::size_t size, std::uint32_t type,
                     const LegacyCurlEscapeMemory& memory) {
    auto* pending = static_cast<char*>(memory.allocate(size));
    if (!pending) return 27;
    if (size) std::memcpy(pending, data, size);
    state.flags |= writePaused;
    state.pending = pending;
    state.pendingSize = size;
    state.pendingKind = type;
    return 0;
}

std::size_t convertBodyNewlines(LegacyCurlWriteBuffer& state, char* data, std::size_t size) {
    const auto addRemoved = [&](std::uint64_t amount) {
        state.removedNewlines += amount;
        if (state.narrowNewlineCounter) state.removedNewlines = static_cast<std::uint32_t>(state.removedNewlines);
    };
    if (state.pendingCarriageReturn) {
        if (*data == '\n') {
            --size;
            std::memmove(data, data + 1, size);
            addRemoved(1);
        }
        state.pendingCarriageReturn = false;
    }
    auto* first = static_cast<char*>(std::memchr(data, '\r', size));
    if (!first) return size;
    const auto* end = data + size;
    auto* output = first;
    const char* input = first;
    std::uint64_t removed = 0;
    while (input != end) {
        if (*input == '\r') {
            *output++ = '\n';
            ++input;
            if (input == end) {
                state.pendingCarriageReturn = true;
            } else if (*input == '\n') {
                ++input;
                ++removed;
            }
        } else {
            const auto* limit = input + std::min<std::ptrdiff_t>(end - input, 8);
            do {
                *output++ = *input++;
            } while (input != limit && *input != '\r');
            if (input == limit && input != end && *input != '\r') {
                const auto* next = static_cast<const char*>(std::memchr(input, '\r', end - input));
                if (!next) next = end;
                const auto count = static_cast<std::size_t>(next - input);
                if (output != input) std::memmove(output, input, count);
                output += count;
                input = next;
            }
        }
    }
    addRemoved(removed);
    if (output < end) *output = '\0';
    return static_cast<std::size_t>(output - data);
}

} // namespace

int fillLegacyCurlReadBuffer(LegacyCurlReadBuffer& state, std::uint32_t capacity, std::uint32_t& copied,
                             const LegacyCurlTransferNotice& notice) {
    if (state.chunked) {
        capacity -= 12;
        state.cursor += 10;
    }
    auto size = state.read(state.cursor, 1, capacity, state.context);
    if (size == aborted) {
        notice.failure(notice.context, "operation aborted by callback", 0, 0);
        copied = 0;
        return 42;
    }
    if (size == paused) {
        state.flags |= readPaused;
        if (state.chunked) state.cursor -= 10;
        copied = 0;
        return 0;
    }
    if (size > capacity) {
        copied = 0;
        notice.failure(notice.context, "read function returned funny value", 0, 0);
        return 26;
    }
    if (state.chunked && !state.raw) {
        const bool shortEnd = state.shortLineEnd || state.convertLineEnd;
        const char* terminator = shortEnd ? "\n" : "\r\n";
        const auto terminatorSize = shortEnd ? 1u : 2u;
        char hexadecimal[8];
        const auto converted = std::to_chars(hexadecimal, hexadecimal + sizeof(hexadecimal),
                                             static_cast<std::uint32_t>(size), 16);
        const auto digits = static_cast<std::size_t>(converted.ptr - hexadecimal);
        std::memcpy(state.cursor + size, terminator, terminatorSize);
        state.cursor -= digits + terminatorSize;
        std::memcpy(state.cursor, hexadecimal, digits);
        std::memcpy(state.cursor + digits, terminator, terminatorSize);
        if (!size) state.finalChunk = true;
        size += digits + 2 * terminatorSize;
    }
    copied = static_cast<std::uint32_t>(size);
    return 0;
}

int rewindLegacyCurlReadBuffer(LegacyCurlRewindState& state, const LegacyCurlRewindFile& file,
                               const LegacyCurlTransferNotice& notice) {
    state.rewindPending = false;
    state.flags &= ~2u;
    if (state.inlineContents || state.requestKind == 3) return 0;
    if (state.seek) {
        const auto result = state.seek(state.seekContext, 0, 0);
        if (!result) return 0;
        notice.failure(notice.context, "seek callback returned error %d", static_cast<std::size_t>(result), 0);
    } else if (state.control) {
        const auto result = state.control(state.session, 1, state.controlContext);
        notice.information(notice.context, "the ioctl callback returned %d\n", result);
        if (!result) return 0;
        notice.failure(notice.context, "ioctl callback returned error %d", static_cast<std::size_t>(result), 0);
    } else {
        if (state.read == file.read && file.seek(state.readFile, 0, 0) != -1) return 0;
        notice.failure(notice.context, "necessary data rewind wasn't possible", 0, 0);
    }
    return 65;
}

int writeLegacyCurlClientBuffer(LegacyCurlWriteBuffer& state, std::uint32_t type, char* data, std::size_t size,
                                const LegacyCurlEscapeMemory& memory, const LegacyCurlTransferNotice& notice) {
    if (!size) size = std::strlen(data);
    if (state.flags & writePaused) {
        if (state.pendingKind != type) return 56;
        if (size > std::numeric_limits<std::size_t>::max() - state.pendingSize) return 27;
        const auto required = state.pendingSize + size;
        auto* pending = static_cast<char*>(memory.resize(state.pending, required));
        if (!pending) return 27;
        if (size) std::memcpy(pending + state.pendingSize, data, size);
        state.pending = pending;
        state.pendingSize = required;
        return 0;
    }
    if (type & 1) {
        if (state.textConversion && size && data) size = convertBodyNewlines(state, data, size);
        if (size) {
            const auto written = state.body(data, 1, size, state.bodyContext);
            if (written == paused) return storePausedWrite(state, data, size, type, memory);
            if (written != size) {
                notice.failure(notice.context, "Failed writing body (%zu != %zu)", written, size);
                return 23;
            }
        }
    }
    if (!(type & 2)) return 0;
    const auto writer = state.header ? state.header : state.headerContext ? state.body : nullptr;
    if (!writer) return 0;
    const auto written = writer(data, 1, size, state.headerContext);
    if (written == paused) return storePausedWrite(state, data, size, 2, memory);
    if (written != size) {
        notice.failure(notice.context, "Failed writing header", 0, 0);
        return 23;
    }
    return 0;
}

namespace {

using Word = std::uint32_t;
constexpr int receiveError = 56, sendError = 55, again = 81;

template<class T = Word>
T readIoField(const std::byte* image, std::size_t offset) {
    T value;
    std::memcpy(&value, image + offset, sizeof(value));
    return value;
}

template<class T>
void writeIoField(std::byte* image, std::size_t offset, T value) {
    std::memcpy(image + offset, &value, sizeof(value));
}

std::byte* resolveIoAddress(const LegacyCurlMultiStorage& storage, Word address) {
    return storage.resolve(storage.context, address);
}

unsigned ioSocketSlot(const std::byte* connection, int descriptor) {
    return readIoField<int>(connection, 0x134) == descriptor;
}

bool transientIoError(int code) noexcept { return code == 4 || code == 11; }

int transferLegacyCurlPlain(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, unsigned slot, Word buffer,
                            Word size, int& status, const LegacyCurlDirectIoEffects& effects, bool sending) {
    const auto& storage = effects.storage;
    const auto descriptor = readIoField<int>(connection.bytes, 0x130 + slot * 4);
    const auto bytes = sending ? effects.send(storage.context, descriptor, buffer, size, 0x4000)
                               : effects.receive(storage.context, descriptor, buffer, size, 0);
    status = 0;
    if (bytes != -1) return bytes;
    const auto code = effects.error(storage.context);
    if (transientIoError(code)) {
        status = again;
        return sending ? 0 : -1;
    }
    const bool intel = abi == LegacyCurlSessionAbi::x86;
    const auto previous = intel ? 0 : readIoField(connection.bytes, 0);
    const auto text = effects.errorText(storage.context, connection.address, code);
    const auto owner = intel ? readIoField(connection.bytes, 0) : previous;
    effects.fail(storage.context, owner, sending ? LegacyCurlIoFailure::send : LegacyCurlIoFailure::receive, text);
    writeIoField(resolveIoAddress(storage, readIoField(connection.bytes, 0)), intel ? 0x84b4 : 0x8458, code);
    status = sending ? sendError : receiveError;
    return -1;
}

} // namespace

int readLegacyCurlPlain(int descriptor, Word buffer, Word size, int& received, const LegacyCurlDirectIoEffects& effects) {
    const auto bytes = effects.receive(effects.storage.context, descriptor, buffer, size, 0);
    if (bytes == -1) return transientIoError(effects.error(effects.storage.context)) ? again : receiveError;
    received = bytes;
    return 0;
}

int receiveLegacyCurlPlain(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, unsigned slot, Word buffer,
                           Word size, int& status, const LegacyCurlDirectIoEffects& effects) {
    return transferLegacyCurlPlain(connection, abi, slot, buffer, size, status, effects, false);
}

int sendLegacyCurlPlain(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, unsigned slot, Word buffer,
                        Word size, int& status, const LegacyCurlDirectIoEffects& effects) {
    return transferLegacyCurlPlain(connection, abi, slot, buffer, size, status, effects, true);
}

int writeLegacyCurlPlain(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, int descriptor, Word buffer,
                         Word size, int& written, const LegacyCurlDirectIoEffects& effects) {
    int status;
    written = sendLegacyCurlPlain(connection, abi, ioSocketSlot(connection.bytes, descriptor), buffer, size, status, effects);
    return status;
}

int readLegacyCurlBuffered(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, int descriptor, Word buffer,
                            Word size, Word& received, const LegacyCurlBufferedIoEffects& effects) {
    const auto& storage = effects.storage;
    auto* image = connection.bytes;
    const auto* session = resolveIoAddress(storage, readIoField(image, 0));
    const auto multi = readIoField(session, 8);
    const bool pipeline = multi && effects.pipelineEnabled(storage.context, multi);
    const auto slot = ioSocketSlot(image, descriptor);
    received = 0;
    int status = receiveError;
    int bytes;
    if (pipeline) {
        const auto position = readIoField(image, 0x218);
        const auto pending = std::min(size, readIoField(image, 0x21c) - position);
        const auto cache = readIoField(image, 0x214);
        if (pending) {
            std::memcpy(resolveIoAddress(storage, buffer), resolveIoAddress(storage, cache + position), pending);
            writeIoField(image, 0x218, position + pending);
            image[0x1a9] = std::byte{};
            received = pending;
            return 0;
        }
        bytes = effects.transfer(storage.context, readIoField(image, 0x138 + slot * 4), connection.address,
                                 slot, cache, std::min(size, 0x4000u), status);
        if (bytes < 0) return status;
        std::memcpy(resolveIoAddress(storage, buffer), resolveIoAddress(storage, readIoField(image, 0x214)),
                    static_cast<Word>(bytes));
        writeIoField(image, 0x21c, static_cast<Word>(bytes));
        writeIoField(image, 0x218, static_cast<Word>(bytes));
    } else {
        session = resolveIoAddress(storage, readIoField(image, 0));
        auto maximum = readIoField<std::int32_t>(session, abi == LegacyCurlSessionAbi::x86 ? 0x224 : 0x1fc);
        if (!maximum) maximum = 0x4000;
        const auto limit = static_cast<Word>(std::min(static_cast<std::int32_t>(size), maximum));
        bytes = effects.transfer(storage.context, readIoField(image, 0x138 + slot * 4), connection.address,
                                 slot, buffer, limit, status);
        if (bytes < 0) return status;
    }
    received += static_cast<Word>(bytes);
    return 0;
}

int writeLegacyCurlBuffered(LegacyCurlRuntimeImage connection, int descriptor, Word buffer, Word size, int& written,
                             const LegacyCurlBufferedIoEffects& effects) {
    const auto slot = ioSocketSlot(connection.bytes, descriptor);
    int status = 0;
    written = effects.transfer(effects.storage.context, readIoField(connection.bytes, 0x140 + slot * 4),
                               connection.address, slot, buffer, size, status);
    if (written >= 0) return 0;
    if (status == again) {
        written = 0;
        return 0;
    }
    return status ? status : sendError;
}

int findLegacyCurlEasySocket(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi, int& descriptor,
                             Word& connection, const LegacyCurlEasyIoEffects& effects) {
    if (!session.address) return 43;
    if (session.bytes[abi == LegacyCurlSessionAbi::x86 ? 0x281 : 0x255] == std::byte{}) {
        effects.fail(effects.context, session.address, LegacyCurlIoFailure::connectOnlyRequired, 0);
        return 1;
    }
    descriptor = effects.currentSocket(effects.context, session.address, connection);
    if (descriptor != -1) return 0;
    effects.fail(effects.context, session.address, LegacyCurlIoFailure::noRecentSocket, 0);
    return 1;
}

int readLegacyCurlEasy(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi, Word buffer, Word size,
                       Word& received, const LegacyCurlEasyIoEffects& effects) {
    Word connection;
    int descriptor;
    const auto status = findLegacyCurlEasySocket(session, abi, descriptor, connection, effects);
    if (status) return status;
    received = 0;
    Word bytes;
    const auto result = effects.read(effects.context, connection, descriptor, buffer, size, bytes);
    if (!result) received = bytes;
    return result;
}

int writeLegacyCurlEasy(LegacyCurlSessionImage session, LegacyCurlSessionAbi abi, Word buffer, Word size,
                        Word& written, const LegacyCurlEasyIoEffects& effects) {
    Word connection = 0;
    int descriptor;
    const auto status = findLegacyCurlEasySocket(session, abi, descriptor, connection, effects);
    if (status) return status;
    written = 0;
    int bytes;
    const auto result = effects.write(effects.context, connection, descriptor, buffer, size, bytes);
    if (bytes == -1) return sendError;
    if (!result && !bytes) return again;
    written = static_cast<Word>(bytes);
    return result;
}

int readAllLegacyCurlBytes(const std::byte* connection, int descriptor, Word buffer, Word size, Word& received,
                           int timeout, const LegacyCurlBlockingReadEffects& effects) {
    received = 0;
    Word remaining = size;
    for (;;) {
        const auto now = effects.now(effects.context);
        const auto elapsed = differenceLegacyCurlMilliseconds(now, readIoField<LegacyCurlTimeval>(connection, 0x128));
        if (timeout < elapsed) return 28;
        const auto wait = static_cast<int>(static_cast<Word>(timeout) - static_cast<Word>(elapsed));
        if (effects.ready(effects.context, descriptor, -1, wait) < 1) return -1;
        int copied;
        const auto status = effects.readPlain(effects.context, descriptor, buffer, remaining, copied);
        if (status == again) continue;
        if (status) return status;
        const auto amount = static_cast<Word>(copied);
        if (amount == remaining) {
            received = size;
            return 0;
        }
        if (!amount) return -1;
        buffer += amount;
        remaining -= amount;
    }
}

int setLegacyCurlNonblocking(int descriptor, bool enabled, void* context,
                             int (*control)(void*, int descriptor, int operation, Word value)) {
    const auto flags = static_cast<Word>(control(context, descriptor, 3, 0));
    return control(context, descriptor, 4, enabled ? flags | 0x800u : flags & ~0x800u);
}

namespace {

int pollWithLegacyCurlRetry(LegacyCurlPollEntry* entries, Word count, int timeout,
                            const LegacyCurlPollEffects& effects) {
    auto remaining = std::max(timeout, -1);
    const auto start = timeout > 0 ? effects.now(effects.context) : LegacyCurlTimeval{};
    for (;;) {
        const auto result = effects.poll(effects.context, entries, count, remaining);
        if (result != -1) return std::max(result, -1);
        const auto error = effects.error(effects.context);
        if (error != 0 && error != 4) return -1;
        if (timeout > 0) {
            const auto elapsed = differenceLegacyCurlMilliseconds(effects.now(effects.context), start);
            remaining = static_cast<int>(static_cast<Word>(timeout) - static_cast<Word>(elapsed));
            if (remaining <= 0) return -1;
        }
    }
}

} // namespace

int waitLegacyCurlMilliseconds(int timeout, const LegacyCurlPollEffects& effects) {
    if (!timeout) return 0;
    if (timeout < 0) {
        effects.error(effects.context) = 22;
        return -1;
    }
    return pollWithLegacyCurlRetry(nullptr, 0, timeout, effects) == 0 ? 0 : -1;
}

int pollLegacyCurlEntries(LegacyCurlPollEntry* entries, Word count, int timeout, const LegacyCurlPollEffects& effects) {
    if (!entries || !count) return waitLegacyCurlMilliseconds(timeout, effects);
    Word first = 0;
    while (entries[first].descriptor == -1) {
        if (++first == count) return waitLegacyCurlMilliseconds(timeout, effects);
    }
    const auto result = pollWithLegacyCurlRetry(entries, count, timeout, effects);
    if (result > 0) {
        for (Word i = 0; i < count; ++i) {
            auto& entry = entries[i];
            if (entry.descriptor == -1) continue;
            if (entry.returned & 0x10) entry.returned |= 1;
            if (entry.returned & 8) entry.returned |= 5;
        }
    }
    return result;
}

int legacyCurlDescriptorReady(int input, int output, int timeout, const LegacyCurlPollEffects& effects) {
    if (input == -1 && output == -1) return waitLegacyCurlMilliseconds(timeout, effects);
    LegacyCurlPollEntry entries[2];
    Word count = 0;
    if (input != -1) entries[count++] = {input, 0xc3, 0};
    if (output != -1) entries[count++] = {output, 0x104, 0};
    const auto result = pollWithLegacyCurlRetry(entries, count, timeout, effects);
    if (result <= 0) return result;
    int ready = 0;
    if (input != -1) {
        const auto flags = entries[0].returned;
        ready = (flags & 0x59 ? 1 : 0) | (flags & 0xa2 ? 4 : 0);
    }
    if (output != -1) {
        const auto flags = entries[input != -1].returned;
        if (flags & 0x104) ready |= 2;
        if (flags & 0x38) ready |= 4;
    }
    return ready;
}

int writeLegacyCurlFormatted(int descriptor, LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi,
                              Word format, const Word* arguments, const LegacyCurlWriteEffects& effects) {
    const auto& storage = effects.storage;
    const auto session = readIoField(connection.bytes, 0);
    const auto start = effects.format(storage.context, format, arguments);
    if (!start) return 27;
    auto cursor = start;
    auto remaining = static_cast<Word>(std::strlen(reinterpret_cast<const char*>(resolveIoAddress(storage, start))));
    const auto* verbose = resolveIoAddress(storage, session) + (abi == LegacyCurlSessionAbi::x86 ? 0x268 : 0x23c);
    Word written = 0;
    int result;
    for (;;) {
        result = effects.write(storage.context, connection.address, descriptor, cursor, remaining, written);
        if (result) break;
        if (*verbose != std::byte{}) effects.debug(storage.context, session, 4, cursor, written, connection.address);
        if (written == remaining) break;
        cursor += written;
        remaining -= written;
    }
    storage.release(storage.context, start);
    return result;
}

int writeLegacyCurlOwnedBuffer(LegacyCurlRuntimeImage buffer, LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi,
                               Word& totalWritten, Word bodySize, unsigned slot, Word resumeReader,
                               const LegacyCurlWriteEffects& effects) {
    const auto& storage = effects.storage;
    const bool intel = abi == LegacyCurlSessionAbi::x86;
    auto* const conn = connection.bytes;
    const auto owner = readIoField(conn, 0);
    const auto* session = resolveIoAddress(storage, owner);
    const auto protocol = readIoField(session, intel ? 0x8594 : 0x8530);
    const auto* handler = resolveIoAddress(storage, readIoField(conn, 0x1c0));
    const auto size = readIoField(buffer.bytes, 8);
    auto source = readIoField(buffer.bytes, 0);
    auto offered = size;
    if (readIoField(handler, 0x3c) & 1) {
        offered = std::min(offered, 0x4000u);
        const auto scratch = owner + (intel ? 0x4485u : 0x442du);
        std::memcpy(resolveIoAddress(storage, scratch), resolveIoAddress(storage, source), offered);
        source = scratch;
    }

    Word written;
    const auto result = effects.write(storage.context, connection.address, readIoField<int>(conn, 0x130 + slot * 4),
                                      source, offered, written);
    if (!result) {
        const auto headers = std::min(written, size - bodySize);
        const auto body = written - headers;
        const auto activeOwner = readIoField(conn, 0);
        if (resolveIoAddress(storage, activeOwner)[intel ? 0x268 : 0x23c] != std::byte{}) {
            effects.debug(storage.context, activeOwner, 2, source, headers, connection.address);
            if (headers < written)
                effects.debug(storage.context, readIoField(conn, 0), 4, source + headers, body, connection.address);
        }
        auto* state = protocol ? resolveIoAddress(storage, protocol) : nullptr;
        if (body && state) {
            if (intel) writeIoField(state, 0x20, readIoField<std::uint64_t>(state, 0x20) + body);
            else writeIoField(state, 0x18, readIoField(state, 0x18) + body);
        }
        totalWritten += written;
        if (!state) {
            if (body || written != size) return sendError;
            conn[0x201] = std::byte{};
        } else {
            if (written != size) {
                writeIoField(state, intel ? 0x38 : 0x2c, readIoField(conn, 0x228));
                writeIoField(state, intel ? 0x3c : 0x30, readIoField(conn, 0x22c));
                if (intel) {
                    writeIoField(state, 0x44, readIoField(state, 4));
                    writeIoField(state, 0x40, readIoField(state, 0xc));
                    writeIoField(state, 0x48, readIoField(state, 8));
                    writeIoField(state, 0xc, readIoField(buffer.bytes, 0) + written);
                    writeIoField(state, 8, Word{0});
                } else {
                    writeIoField(state, 0x34, readIoField(state, 8));
                    writeIoField(state, 0x38, readIoField(state, 4));
                    writeIoField(state, 8, readIoField(buffer.bytes, 0) + written);
                }
                writeIoField(conn, 0x228, resumeReader);
                writeIoField(conn, 0x22c, connection.address);
                writeIoField(state, 4, size - written);
                writeIoField(state, intel ? 0x4c : 0x3c, Word{1});
                writeIoField(state, intel ? 0x50 : 0x40, buffer.address);
                return 0;
            }
            writeIoField(state, intel ? 0x4c : 0x3c, Word{2});
        }
    }
    if (const auto address = readIoField(buffer.bytes, 0)) storage.release(storage.context, address);
    storage.release(storage.context, buffer.address);
    return result;
}

Word readLegacyCurlOwnedBuffer(std::byte* output, Word size, Word count, std::byte* connection,
                               LegacyCurlSessionAbi abi, const LegacyCurlMultiStorage& storage) {
    const bool intel = abi == LegacyCurlSessionAbi::x86;
    auto* session = resolveIoAddress(storage, readIoField(connection, 0));
    auto* state = resolveIoAddress(storage, readIoField(session, intel ? 0x8594 : 0x8530));
    const auto remaining = readIoField(state, 4);
    const auto high = intel ? readIoField(state, 8) : 0;
    if (!(remaining | high)) return 0;
    const auto requested = size * count;
    const auto statusOffset = intel ? 0x4c : 0x3c;
    session[intel ? 0xc7 : 0xb3] = static_cast<std::byte>(readIoField(state, statusOffset) == 1);
    const bool partial = intel ? static_cast<std::int32_t>(high) > 0 || (!high && requested < remaining)
                               : static_cast<std::int32_t>(requested) < static_cast<std::int32_t>(remaining);
    const auto cursorOffset = intel ? 0xc : 8;
    const auto cursor = readIoField(state, cursorOffset);
    const auto copied = partial ? requested : remaining;
    std::memcpy(output, resolveIoAddress(storage, cursor), copied);
    if (partial) {
        writeIoField(state, cursorOffset, cursor + copied);
        writeIoField(state, 4, remaining - copied);
        if (intel && remaining < copied) writeIoField(state, 8, high - 1);
        return copied;
    }

    const auto saved = readIoField(state, intel ? 0x44 : 0x38);
    const auto savedHigh = intel ? readIoField(state, 0x48) : 0;
    writeIoField(state, 4, saved);
    if (intel) writeIoField(state, 8, savedHigh);
    if (saved | savedHigh) {
        writeIoField(state, cursorOffset, readIoField(state, intel ? 0x40 : 0x34));
        writeIoField(connection, 0x228, readIoField(state, intel ? 0x38 : 0x2c));
        writeIoField(connection, 0x22c, readIoField(state, intel ? 0x3c : 0x30));
        writeIoField(state, intel ? 0x44 : 0x38, Word{0});
        if (intel) writeIoField(state, 0x48, Word{0});
        writeIoField(state, statusOffset, readIoField(state, statusOffset) + 1);
    }
    return copied;
}

void initializeLegacyCurlChunk(std::byte* connection) noexcept {
    writeIoField(connection, 0x18, Word{0});
    writeIoField(connection, 0x1c, Word{1});
    writeIoField(connection, 0x24, Word{0});
}

int readLegacyCurlChunk(LegacyCurlRuntimeImage connection, LegacyCurlSessionAbi abi, const std::byte* input,
                        Word length, Word& delivered, const LegacyCurlChunkEffects& effects) {
    enum Phase : Word {
        lengthDigits = 1, extension, lineFeed, payload, payloadCr, payloadLf, finalCr, finalLf,
        trailer, trailerLf, afterTrailer
    };
    auto* const bytes = connection.bytes;
    const auto& storage = effects.storage;
    const auto* const session = resolveIoAddress(storage, readIoField(bytes, 0));
    const auto* const ignoreBody = session + (abi == LegacyCurlSessionAbi::x86 ? 0xb1 : 0x9d);
    const auto* const raw = session + (abi == LegacyCurlSessionAbi::x86 ? 0x288 : 0x25c);
    const auto setPhase = [&](Phase phase) { writeIoField(bytes, 0x1c, static_cast<Word>(phase)); };
    const auto write = [&](int kind, const std::byte* data, Word amount) {
        return effects.clientWrite(storage.context, connection.address, kind, data, amount);
    };
    delivered = 0;
    if (*raw != std::byte{} && *ignoreBody == std::byte{} && write(1, input, length)) return 4;
    auto remaining = length;
    while (remaining) {
        const auto byte = std::to_integer<unsigned char>(*input);
        switch (readIoField(bytes, 0x1c)) {
        case lengthDigits: {
            const auto digits = readIoField(bytes, 0x18);
            const auto folded = static_cast<unsigned>(byte & 0xdf);
            if (static_cast<unsigned>(byte - '0') < 10 || folded - 'A' < 6) {
                if (digits >= 16) return 1;
                bytes[4 + digits] = *input;
                writeIoField(bytes, 0x18, digits + 1);
                break;
            }
            if (!digits) return 2;
            if (digits > 16) return 1;
            auto* const start = reinterpret_cast<char*>(bytes + 4);
            start[digits] = '\0';
            Word size = 0;
            const auto parsed = std::from_chars(start, start + digits, size, 16);
            if (parsed.ec == std::errc::result_out_of_range) {
                size = std::numeric_limits<Word>::max();
                errno = ERANGE;
            }
            writeIoField(bytes, 0x20, size);
            setPhase(byte == '\r' ? lineFeed : extension);
            break;
        }
        case extension: {
            const auto* cr = static_cast<const std::byte*>(std::memchr(input, '\r', remaining));
            if (!cr) return 0;
            remaining -= static_cast<Word>(cr - input);
            input = cr;
            setPhase(lineFeed);
            break;
        }
        case lineFeed:
            if (byte == '\n') {
                if (readIoField(bytes, 0x20)) setPhase(payload);
                else {
                    setPhase(trailer);
                    writeIoField(bytes, 0x358, Word{0});
                }
            }
            break;
        case payload: {
            const auto amount = std::min(remaining, readIoField(bytes, 0x20));
            if (*ignoreBody == std::byte{} && *raw == std::byte{} && write(1, input, amount)) return 4;
            delivered += amount;
            const auto left = readIoField(bytes, 0x20) - amount;
            writeIoField(bytes, 0x20, left);
            if (!left) setPhase(payloadCr);
            input += amount;
            remaining -= amount;
            continue;
        }
        case payloadCr:
            if (byte != '\r') return 3;
            setPhase(payloadLf);
            break;
        case payloadLf:
            if (byte != '\n') return 3;
            initializeLegacyCurlChunk(bytes);
            break;
        case finalCr:
            if (byte != '\r') return 3;
            setPhase(finalLf);
            break;
        case finalLf:
            if (byte != '\n') return 3;
            writeIoField(bytes, 0x24, remaining - 1);
            return -1;
        case afterTrailer:
            if (byte == '\r') {
                setPhase(finalLf);
                break;
            }
            setPhase(trailer);
            [[fallthrough]];
        case trailer: {
            auto used = readIoField(bytes, 0x358);
            auto capacity = readIoField(bytes, 0x354);
            if (used > capacity) return 7;
            if (byte == '\r' && !used) {
                setPhase(finalLf);
                break;
            }
            auto address = readIoField(bytes, 0x350);
            if (byte == '\r') {
                auto* const buffer = resolveIoAddress(storage, address);
                buffer[used] = std::byte{'\r'};
                buffer[used + 1] = std::byte{'\n'};
                buffer[used + 2] = std::byte{};
                writeIoField(bytes, 0x358, used + 2);
                if (*raw == std::byte{} && write(2, buffer, readIoField(bytes, 0x358))) return 4;
                writeIoField(bytes, 0x358, Word{0});
                setPhase(trailerLf);
                break;
            }
            if (used >= capacity) {
                if (capacity > (std::numeric_limits<Word>::max() - 3) / 2) return 7;
                const auto previous = capacity ? address : 0;
                capacity = capacity ? capacity * 2 : 128;
                writeIoField(bytes, 0x354, capacity);
                address = effects.resizeTrailer(storage.context, previous, capacity + 3);
                if (!address) return 7;
                writeIoField(bytes, 0x350, address);
                used = readIoField(bytes, 0x358);
                if (used >= capacity) return 7;
            }
            auto amount = std::min(remaining, capacity - used);
            const auto* cr = static_cast<const std::byte*>(std::memchr(input, '\r', amount));
            if (cr) amount = static_cast<Word>(cr - input);
            std::memcpy(resolveIoAddress(storage, address) + used, input, amount);
            writeIoField(bytes, 0x358, used + amount);
            input += amount;
            remaining -= amount;
            continue;
        }
        case trailerLf:
            if (byte != '\n') return 3;
            setPhase(afterTrailer);
            break;
        default: return 5;
        }
        --remaining;
        ++input;
    }
    return 0;
}

} // namespace btr
