/* Feed the production ARM64 parser original byte fragments, including a body suffix. */
#include "setup.h"
#include "urldata.h"
#include "http.h"
#include <stdio.h>
#include <string.h>

struct output {
    char bytes[512];
    size_t length;
};

static size_t record(char *p, size_t size, size_t count, void *context) {
    struct output *out = context;
    size_t n = size * count;
    if(n > sizeof(out->bytes) - out->length) return 0;
    memcpy(out->bytes + out->length, p, n);
    out->length += n;
    return n;
}

static int check(const char *headers, int status, curl_off_t expected_size, size_t width) {
    struct SessionHandle *easy = curl_easy_init();
    struct connectdata conn = {0};
    struct output out = {{0}, 0};
    char response[512], fragment[513];
    size_t pos = 0, header_size = strlen(headers);
    bool stop = FALSE;
    int ok = 0;
    if(!easy) return 0;
    if(curl_easy_setopt(easy, CURLOPT_HEADERFUNCTION, record) ||
       curl_easy_setopt(easy, CURLOPT_HEADERDATA, &out)) goto cleanup;
    memcpy(response, headers, header_size);
    memcpy(response + header_size, "body", 4);
    conn.data = easy;
    conn.handler = &Curl_handler_http;
    easy->req.header = TRUE;
    easy->req.size = easy->req.maxdownload = -1;
    easy->req.keepon = KEEP_RECV;
    easy->req.hbufp = easy->state.headerbuff;
    while(pos < header_size + 4 && easy->req.header) {
        size_t n = header_size + 4 - pos;
        if(n > width) n = width;
        memcpy(fragment, response + pos, n);
        fragment[n] = 0;
        easy->req.str = fragment;
        ssize_t left = (ssize_t)n;
        if(Curl_http_readwrite_headers(easy, &conn, &left, &stop)) goto cleanup;
        if(!easy->req.header && ((size_t)left != pos + n - header_size ||
           memcmp(easy->req.str, response + header_size, (size_t)left))) goto cleanup;
        pos += n;
    }
    ok = !easy->req.header && easy->info.httpcode == status && easy->req.size == expected_size &&
         out.length == header_size && !memcmp(out.bytes, headers, header_size);
cleanup:
    curl_easy_cleanup(easy);
    return ok;
}

int main(void) {
    static const struct {const char *headers; int status; curl_off_t size;} cases[] = {
        {"HTTP/1.1 200 OK\r\nContent-Type: text/plain\r\nContent-Length: 4\r\n\r\n", 200, 4},
        {"HTTP/1.1 100 Continue\r\n\r\nHTTP/1.1 200 OK\r\nContent-Length: 4\r\n\r\n", 200, 4},
        {"HTTP/1.1 304 Not Modified\r\nContent-Length: 32\r\n\r\n", 304, 0},
        {"HTTP/1.1 200 OK\r\nTransfer-Encoding: chunked\r\n\r\n", 200, -1},
    };
    if(curl_global_init(CURL_GLOBAL_DEFAULT)) return 1;
    for(size_t i = 0; i < sizeof(cases) / sizeof(cases[0]); ++i)
        for(size_t width = 1; width <= 80; ++width)
            if(!check(cases[i].headers, cases[i].status, cases[i].size, width)) {
                fprintf(stderr, "header case %zu width %zu failed\n", i, width);
                return 1;
            }
    curl_global_cleanup();
    puts("320 fragmented responses matched header callbacks, status, size and unread suffix");
    return 0;
}
