/* The APK's CONNECT instructions address these members directly. */
#include "setup.h"
#include "urldata.h"
#include <stddef.h>

#if __SIZEOF_POINTER__ == 4
#define CONNECTION(field, offset) _Static_assert(offsetof(struct connectdata, field) == offset, #field)
#if defined(__arm__)
#define SESSION(field, arm, x86) _Static_assert(offsetof(struct SessionHandle, field) == arm, #field)
#elif defined(__i386__)
#define SESSION(field, arm, x86) _Static_assert(offsetof(struct SessionHandle, field) == x86, #field)
#endif
CONNECTION(proxytype, 0x114);
CONNECTION(now, 0x120);
CONNECTION(sock, 0x130);
CONNECTION(bits.close, 0x194);
CONNECTION(bits.tunnel_connecting, 0x1a1);
CONNECTION(bits.proxy_connect_closed, 0x1aa);
CONNECTION(allocptr.proxyuserpwd, 0x1d4);
CONNECTION(allocptr.uagent, 0x1d8);
SESSION(set.timeout, 0x154, 0x16c);
SESSION(req.newurl, 0xa4, 0xb8);
SESSION(req.httpcode, 0x70, 0x84);
SESSION(req.ignorebody, 0x9d, 0xb1);
SESSION(set.include_header, 0x230, 0x25c);
SESSION(set.str[STRING_USERAGENT], 0x2d0, 0x2fc);
SESSION(state.used_interface, 0x410, 0x468);
SESSION(state.buffer, 0x42c, 0x484);
SESSION(state.authproxy.done, 0x84c4, 0x8520);
SESSION(info.httpproxycode, 0x855c, 0x85c0);
SESSION(info.request_size, 0x8570, 0x85d4);
#endif
