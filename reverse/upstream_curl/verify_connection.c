/* Exercise the production connection cache using local socket pairs for all I/O. */
#include <curl/curl.h>
#include <stdio.h>
#include <string.h>
#include <sys/socket.h>
#include <unistd.h>

struct fixture {
    int peers[3], opened;
    unsigned replies;
    size_t received;
};

static curl_socket_t open_pair(void *context, curlsocktype type, struct curl_sockaddr *address) {
    struct fixture *f = context;
    int pair[2];
    if(type != CURLSOCKTYPE_IPCXN || address->socktype != SOCK_STREAM || f->opened >= 3 ||
       socketpair(AF_UNIX, SOCK_STREAM, 0, pair)) return CURL_SOCKET_BAD;
    f->peers[f->opened++] = pair[1];
    return pair[0];
}

static int connected(void *context, curl_socket_t sock, curlsocktype type) {
    (void)context;
    (void)sock;
    (void)type;
    return CURL_SOCKOPT_ALREADY_CONNECTED;
}

static int reply(CURL *easy, curl_infotype kind, char *bytes, size_t size, void *context) {
    struct fixture *f = context;
    static const char response[] = "HTTP/1.1 200 OK\r\nContent-Length: 3\r\n\r\nx\0y";
    (void)easy;
    (void)bytes;
    (void)size;
    if(kind == CURLINFO_HEADER_OUT && f->opened &&
       send(f->peers[f->opened-1], response, sizeof(response)-1, MSG_NOSIGNAL) == sizeof(response)-1)
        ++f->replies;
    return 0;
}

static size_t body(char *bytes, size_t size, size_t count, void *context) {
    struct fixture *f = context;
    size_t n = size * count;
    static const char expected[] = {'x', 0, 'y'};
    if(n > sizeof(expected) - f->received || memcmp(bytes, &expected[f->received], n)) return 0;
    f->received += n;
    return n;
}

static int check(void) {
    struct fixture f = {{-1, -1, -1}, 0, 0, 0};
    CURL *easy = curl_easy_init();
    int ok = 0;
    if(!easy) return 0;
    if(curl_easy_setopt(easy, CURLOPT_PROXY, "") ||
       curl_easy_setopt(easy, CURLOPT_OPENSOCKETFUNCTION, open_pair) ||
       curl_easy_setopt(easy, CURLOPT_OPENSOCKETDATA, &f) ||
       curl_easy_setopt(easy, CURLOPT_SOCKOPTFUNCTION, connected) ||
       curl_easy_setopt(easy, CURLOPT_DEBUGFUNCTION, reply) ||
       curl_easy_setopt(easy, CURLOPT_DEBUGDATA, &f) ||
       curl_easy_setopt(easy, CURLOPT_VERBOSE, 1L) ||
       curl_easy_setopt(easy, CURLOPT_TIMEOUT_MS, 2000L) ||
       curl_easy_setopt(easy, CURLOPT_WRITEFUNCTION, body) ||
       curl_easy_setopt(easy, CURLOPT_WRITEDATA, &f)) goto cleanup;
    for(int i = 0; i < 4; ++i) {
        long connections = -1;
        char request[512], url[96], expected[64];
        int len = snprintf(expected, sizeof(expected), "GET /level/%d HTTP/1.1\r\n", i);
        snprintf(url, sizeof(url), "http://127.0.0.%d/level/%d", i == 3 ? 2 : 1, i);
        f.received = 0;
        if(curl_easy_setopt(easy, CURLOPT_URL, url) || curl_easy_setopt(easy, CURLOPT_FRESH_CONNECT, (long)(i == 2)) ||
           curl_easy_perform(easy) || curl_easy_getinfo(easy, CURLINFO_NUM_CONNECTS, &connections) ||
           f.received != 3 || f.replies != (unsigned)i + 1 || connections != (i != 1) ||
           f.opened != (i ? i : 1)) goto cleanup;
        if(recv(f.peers[f.opened-1], request, sizeof(request), MSG_DONTWAIT) < len ||
           memcmp(request, expected, len)) goto cleanup;
    }
    ok = 1;
cleanup:
    curl_easy_cleanup(easy);
    for(int i = 0; i < f.opened; ++i) close(f.peers[i]);
    if(!ok) fprintf(stderr, "connection cache: %d sockets, %u responses, %zu bytes\n", f.opened, f.replies, f.received);
    return ok;
}

int main(void) {
    if(curl_global_init(CURL_GLOBAL_DEFAULT)) return 1;
    for(int i = 0; i < 32; ++i) if(!check()) return 1;
    curl_global_cleanup();
    puts("128 local transfers matched cache reuse, forced fresh and changed host");
    return 0;
}
