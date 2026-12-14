/* Check the full formatted request at the peer end of a local socketpair. */
#include "setup.h"
#include "urldata.h"
#include "http.h"
#include "sendf.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <unistd.h>

static int check(int kind, int minor, int alternate_port, int custom) {
    const unsigned char body[] = {'a', 'b', 0, 'c'};
    const char *verbs[] = {"GET", "HEAD", "POST"};
    struct SessionHandle *easy = curl_easy_init();
    struct connectdata conn = {0};
    struct curl_slist *headers = NULL;
    char actual[512], expected[512];
    int pair[2] = {-1, -1}, ok = 0, n;
    bool done = FALSE;
    if(!easy || socketpair(AF_UNIX, SOCK_STREAM, 0, pair)) goto cleanup;
    conn.data = easy;
    conn.given = conn.handler = &Curl_handler_http;
    conn.remote_port = alternate_port ? 8080 : 80;
    conn.host.name = "levels.local";
    conn.host.dispname = conn.host.name;
    conn.sock[0] = pair[0];
    conn.sock[1] = CURL_SOCKET_BAD;
    conn.send[0] = Curl_send_plain;
    conn.recv[0] = Curl_recv_plain;
    easy->state.path = "/stage?lang=zh";
    if(curl_easy_setopt(easy, CURLOPT_HTTP_VERSION, minor ? CURL_HTTP_VERSION_1_1 : CURL_HTTP_VERSION_1_0))
        goto cleanup;
    if(kind == 1 && curl_easy_setopt(easy, CURLOPT_NOBODY, 1L)) goto cleanup;
    if(kind == 2 && (curl_easy_setopt(easy, CURLOPT_POSTFIELDS, body) ||
                     curl_easy_setopt(easy, CURLOPT_POSTFIELDSIZE, (long)sizeof(body)))) goto cleanup;
    if(custom) {
        headers = curl_slist_append(NULL, "X-Level: 2");
        if(!headers || curl_easy_setopt(easy, CURLOPT_HTTPHEADER, headers)) goto cleanup;
    }
    if(Curl_http(&conn, &done) || !done) goto cleanup;
    n = snprintf(expected, sizeof(expected), "%s /stage?lang=zh HTTP/1.%d\r\nHost: levels.local%s\r\n"
                 "Accept: */*\r\n%s%s\r\n", verbs[kind], minor, alternate_port ? ":8080" : "",
                 custom ? "X-Level: 2\r\n" : "",
                 kind == 2 ? "Content-Length: 4\r\nContent-Type: application/x-www-form-urlencoded\r\n" : "");
    if(n < 0 || (size_t)n + sizeof(body) > sizeof(expected)) goto cleanup;
    if(kind == 2) {
        memcpy(expected + n, body, sizeof(body));
        n += sizeof(body);
    }
    ssize_t got = recv(pair[1], actual, sizeof(actual), MSG_DONTWAIT);
    ok = got == n && easy->info.request_size == n && !memcmp(actual, expected, n);
    if(!ok) fprintf(stderr, "method %s HTTP/1.%d custom=%d: received %zd, expected %d\n", verbs[kind], minor, custom, got, n);
cleanup:
    if(pair[0] >= 0) close(pair[0]);
    if(pair[1] >= 0) close(pair[1]);
    free(conn.allocptr.host);
    if(easy) curl_easy_cleanup(easy);
    curl_slist_free_all(headers);
    return ok;
}

int main(void) {
    if(curl_global_init(CURL_GLOBAL_DEFAULT)) return 1;
    for(int kind = 0; kind < 3; ++kind)
        for(int flags = 0; flags < 8; ++flags)
            if(!check(kind, flags & 1, flags & 2, flags & 4)) return 1;
    curl_global_cleanup();
    puts("24 socketpair requests matched all bytes and submitted lengths");
    return 0;
}
