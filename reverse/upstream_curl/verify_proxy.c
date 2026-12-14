/* Exercise the rebuilt entry with its real formatter, allocator, header parser and I/O helpers. */
#include "setup.h"
#include "urldata.h"
#include "sendf.h"
#include "http.h"
#include "http_proxy.h"
#include "timeval.h"
#include <stdio.h>
#include <string.h>
#include <sys/socket.h>
#include <unistd.h>

struct headers {
    char bytes[128];
    size_t used;
};

static size_t record_header(char *data, size_t size, size_t count, void *context) {
    struct headers *h = context;
    size_t length = size * count;
    if (length > sizeof(h->bytes) - h->used) return 0;
    memcpy(h->bytes + h->used, data, length);
    h->used += length;
    return length;
}

static int verify(int index, int http10, int status, int custom, size_t read_size, int resume) {
    struct headers headers = {{0}, 0};
    struct connectdata conn = {0};
    struct SessionHandle *easy = curl_easy_init();
    struct curl_slist *header_list = NULL;
    int pair[2] = {-1, -1};
    int passed = 0;
    char reply[96], want[256], actual[256];
    if (!easy || socketpair(AF_UNIX, SOCK_STREAM, 0, pair)) goto cleanup;
    if (custom) {
        header_list = curl_slist_append(NULL, "Host: fixture");
        if (!header_list || curl_easy_setopt(easy, CURLOPT_HTTPHEADER, header_list)) goto cleanup;
    }
    if (curl_easy_setopt(easy, CURLOPT_HEADERFUNCTION, record_header) ||
        curl_easy_setopt(easy, CURLOPT_HEADERDATA, &headers)) goto cleanup;
    conn.data = easy;
    conn.handler = &Curl_handler_http;
    conn.bits.httpproxy = TRUE;
    conn.sock[1-index] = CURL_SOCKET_BAD;
    conn.sock[index] = pair[0];
    conn.recv[index] = Curl_recv_plain;
    conn.send[index] = Curl_send_plain;
    conn.proxytype = http10 ? CURLPROXY_HTTP_1_0 : CURLPROXY_HTTP;
    conn.now = Curl_tvnow();
    easy->set.timeout = 2500;
    easy->set.buffer_size = read_size;
    if (resume) {
        easy->state.used_interface = Curl_if_multi;
        if (Curl_proxyCONNECT(&conn, index, "game.invalid", 443) != CURLE_OK ||
            !conn.bits.tunnel_connecting || !easy->info.request_size || headers.used) goto cleanup;
    }
    int reply_size = snprintf(reply, sizeof(reply), "HTTP/1.1 %d fixture\r\nX-Test: ok\r\n\r\n", status);
    if (write(pair[1], reply, reply_size) != reply_size) goto cleanup;
    CURLcode rc = Curl_proxyCONNECT(&conn, index, "game.invalid", 443);
    int want_size = snprintf(want, sizeof(want), "CONNECT game.invalid:443 HTTP/1.%d\r\n%s"
        "Proxy-Connection: Keep-Alive\r\n%s\r\n", !http10,
        custom ? "" : "Host: game.invalid:443\r\n", custom ? "Host: fixture\r\n" : "");
    ssize_t actual_size = recv(pair[1], actual, sizeof(actual), MSG_DONTWAIT);
    passed = rc == (status == 200 ? CURLE_OK : CURLE_RECV_ERROR) &&
        actual_size == want_size && !memcmp(actual, want, want_size) &&
        easy->info.request_size == want_size && easy->req.httpcode == status &&
        easy->info.httpproxycode == status && !conn.bits.tunnel_connecting &&
        headers.used == (size_t)reply_size && !memcmp(headers.bytes, reply, reply_size);
    if (!passed)
        fprintf(stderr, "socket=%d HTTP/1.%d status=%d custom=%d chunk=%zu result=%d request=%zd/%d response=%zu/%d\n",
            index, !http10, status, custom, read_size, rc, actual_size, want_size, headers.used, reply_size);
cleanup:
    if (pair[0] >= 0) close(pair[0]);
    if (pair[1] >= 0) close(pair[1]);
    if (easy) curl_easy_cleanup(easy);
    curl_slist_free_all(header_list);
    return passed;
}

int main(void) {
    if (curl_global_init(CURL_GLOBAL_DEFAULT)) return 1;
    for (int i = 0; i < 128; ++i)
        if (!verify(i & 1, (i >> 1) & 1, i & 4 ? 403 : 200, (i >> 3) & 1, 1u << ((i >> 4) & 3), i >> 6))
            return 2;
    curl_global_cleanup();
    puts("128 local CONNECT exchanges matched request bytes, response bytes, status and byte counts (64 resumed)");
    return 0;
}
