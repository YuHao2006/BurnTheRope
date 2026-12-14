#include "legacy_curl_error.hpp"

#include <charconv>
#include <cstring>

namespace btr {

namespace {

constexpr char unknownError[] = "Unknown error";

constexpr const char* easyMessages[] = {
    "No error",
    "Unsupported protocol",
    "Failed initialization",
    "URL using bad/illegal format or missing URL",
    "A requested feature, protocol or option was not found built-in in this libcurl due to a build-time decision.",
    "Couldn't resolve proxy name",
    "Couldn't resolve host name",
    "Couldn't connect to server",
    "FTP: weird server reply",
    "Access denied to remote resource",
    unknownError,
    "FTP: unknown PASS reply",
    unknownError,
    "FTP: unknown PASV reply",
    "FTP: unknown 227 response format",
    "FTP: can't figure out the host in the PASV response",
    unknownError,
    "FTP: couldn't set file type",
    "Transferred a partial file",
    "FTP: couldn't retrieve (RETR failed) the specified file",
    unknownError,
    "Quote command returned error",
    "HTTP response code said error",
    "Failed writing received data to disk/application",
    unknownError,
    "Upload failed (at start/before it took off)",
    "Failed to open/read local data from file/application",
    "Out of memory",
    "Timeout was reached",
    unknownError,
    "FTP: command PORT failed",
    "FTP: command REST failed",
    unknownError,
    "Requested range was not delivered by the server",
    "Internal problem setting up the POST",
    "SSL connect error",
    "Couldn't resume download",
    "Couldn't read a file:// file",
    "LDAP: cannot bind",
    "LDAP: search failed",
    unknownError,
    "A required function in the library was not found",
    "Operation was aborted by an application callback",
    "A libcurl function was given a bad argument",
    unknownError,
    "Failed binding local connection end",
    unknownError,
    "Number of redirects hit maximum amount",
    "An unknown option was passed in to libcurl",
    "Malformed telnet option",
    unknownError,
    "SSL peer certificate or SSH remote key was not OK",
    "Server returned nothing (no headers, no data)",
    "SSL crypto engine not found",
    "Can not set SSL crypto engine as default",
    "Failed sending data to the peer",
    "Failure when receiving data from the peer",
    unknownError,
    "Problem with the local SSL certificate",
    "Couldn't use specified SSL cipher",
    "Peer certificate cannot be authenticated with given CA certificates",
    "Unrecognized or bad HTTP Content or Transfer-Encoding",
    "Invalid LDAP URL",
    "Maximum file size exceeded",
    "Requested SSL level failed",
    "Send failed since rewinding of the data stream failed",
    "Failed to initialise SSL crypto engine",
    "Login denied",
    "TFTP: File Not Found",
    "TFTP: Access Violation",
    "Disk full or allocation exceeded",
    "TFTP: Illegal operation",
    "TFTP: Unknown transfer ID",
    "Remote file already exists",
    "TFTP: No such user",
    "Conversion failed",
    "Caller must register CURLOPT_CONV_ callback options",
    "Problem with the SSL CA cert (path? access rights?)",
    "Remote file not found",
    "Error in the SSH layer",
    "Failed to shut down the SSL connection",
    "Socket not ready for send/recv",
    "Failed to load CRL file (path? access rights?, format?)",
    "Issuer check against peer certificate failed",
    "FTP: The server did not accept the PRET command.",
    "RTSP CSeq mismatch or invalid CSeq",
    "RTSP session error",
    "Unable to parse FTP file list",
    "Chunk callback failed",
};

constexpr const char* multiMessages[] = {
    "Please call curl_multi_perform() soon",
    "No error",
    "Invalid multi handle",
    "Invalid easy handle",
    "Out of memory",
    "Internal error",
    "Invalid socket argument",
    "Unknown option",
};

constexpr const char* shareMessages[] = {
    "No error",
    "Unknown share option",
    "Share currently in use",
    "Invalid share handle",
    "Out of memory",
};

template<std::size_t Count>
const char* messageForCode(const char* const (&messages)[Count], unsigned index, const char* fallback) noexcept {
    return index < Count ? messages[index] : fallback;
}

} // namespace

const char* legacyCurlEasyError(int code) noexcept {
    return messageForCode(easyMessages, static_cast<unsigned>(code), unknownError);
}

const char* legacyCurlMultiError(int code) noexcept {
    return messageForCode(multiMessages, static_cast<unsigned>(code) + 1u, unknownError);
}

const char* legacyCurlShareError(int code) noexcept {
    return messageForCode(shareMessages, static_cast<unsigned>(code), "CURLSHcode unknown");
}

char* formatLegacyCurlSystemError(char (&buffer)[256], int code, int& errorNumber,
                                 int (*describe)(int, char*, std::size_t)) {
    constexpr std::size_t limit = sizeof(buffer) - 1;
    const int previous = errorNumber;
    buffer[0] = '\0';
    const bool useFallback = describe(code, buffer, limit) != 0 && buffer[0] == '\0';
    if (useFallback) {
        constexpr char prefix[] = "Unknown error ";
        std::memcpy(buffer, prefix, sizeof(prefix) - 1);
        const auto digits = std::to_chars(buffer + sizeof(prefix) - 1, buffer + limit - 1, code);
        *digits.ptr = '\0';
    }
    buffer[limit] = '\0';
    if (!useFallback) {
        auto* newline = std::strrchr(buffer, '\n');
        if (newline && newline > buffer + 1) *newline = '\0';
        else newline = nullptr;
        // A CR immediately before the truncation point is already the last CR.
        auto* carriageReturn = newline && newline[-1] == '\r' ? newline - 1 : std::strrchr(buffer, '\r');
        if (carriageReturn && carriageReturn > buffer) *carriageReturn = '\0';
    }
    if (errorNumber != previous) errorNumber = previous;
    return buffer;
}

} // namespace btr
