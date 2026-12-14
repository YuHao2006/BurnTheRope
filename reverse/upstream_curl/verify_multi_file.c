/* Drive the rebuilt multi state machine with local files and real callbacks. */
#include <curl/curl.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

struct transfer {
    CURL *easy;
    size_t received;
    unsigned messages;
};

static const unsigned char content[] = {0x00, 0x72, 0xff, 0x0a, 0x31};

static size_t receive(char *bytes, size_t size, size_t count, void *context) {
    struct transfer *item = context;
    size_t n = size * count;
    if(n > sizeof(content) - item->received || memcmp(bytes, content + item->received, n))
        return 0;
    item->received += n;
    return n;
}

int main(void) {
    const char *paths[] = {"payload", "empty", "missing"};
    char directory[512], url[600];
    struct transfer items[12] = {{0}};
    FILE *file;
    CURLM *multi;
    int pass, i, active, left, status = 1;
    if(!getcwd(directory, sizeof(directory))) return 1;
    file = fopen(paths[0], "wb");
    if(!file || fwrite(content, 1, sizeof(content), file) != sizeof(content) || fclose(file)) return 1;
    file = fopen(paths[1], "wb");
    if(!file || fclose(file)) return 1;
    if(curl_global_init(CURL_GLOBAL_DEFAULT)) return 1;
    multi = curl_multi_init();
    if(!multi) goto cleanup;
    for(pass = 0; pass < 16; ++pass) {
        for(i = 0; i < 12; ++i) {
            struct transfer *item = &items[i];
            int length = snprintf(url, sizeof(url), "file://%s/%s", directory, paths[i % 3]);
            if(length < 0 || (size_t)length >= sizeof(url)) goto cleanup;
            item->easy = curl_easy_init();
            item->received = item->messages = 0;
            if(!item->easy || curl_easy_setopt(item->easy, CURLOPT_URL, url) ||
               curl_easy_setopt(item->easy, CURLOPT_WRITEFUNCTION, receive) ||
               curl_easy_setopt(item->easy, CURLOPT_WRITEDATA, item) ||
               curl_multi_add_handle(multi, item->easy)) goto cleanup;
        }
        for(i = 0; i < 64; ++i) {
            CURLMcode rc = curl_multi_perform(multi, &active);
            if(rc != CURLM_OK && rc != CURLM_CALL_MULTI_PERFORM) goto cleanup;
            if(!active && rc == CURLM_OK) break;
        }
        if(i == 64 || curl_multi_perform(multi, &active) || active) goto cleanup;
        for(i = 0; i < 12; ++i) {
            CURLMsg *msg = curl_multi_info_read(multi, &left);
            int j;
            if(!msg || msg->msg != CURLMSG_DONE || left != 11 - i) goto cleanup;
            for(j = 0; j < 12 && items[j].easy != msg->easy_handle; ++j) {}
            if(j == 12 || ++items[j].messages != 1 ||
               msg->data.result != (j % 3 == 2 ? CURLE_FILE_COULDNT_READ_FILE : CURLE_OK) ||
               items[j].received != (j % 3 == 0 ? sizeof(content) : 0)) goto cleanup;
        }
        if(curl_multi_info_read(multi, &left) || left) goto cleanup;
        for(i = 0; i < 12; ++i) {
            if(curl_multi_remove_handle(multi, items[i].easy)) goto cleanup;
            curl_easy_cleanup(items[i].easy);
            items[i].easy = NULL;
        }
    }
    puts("192 local FILE transfers: all payloads, completion messages and queue counts matched");
    status = 0;
cleanup:
    if(multi) curl_multi_cleanup(multi);
    for(i = 0; i < 12; ++i) if(items[i].easy) curl_easy_cleanup(items[i].easy);
    curl_global_cleanup();
    return status;
}
