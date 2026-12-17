// STATUS: 17.1%: original inlines rep stosd + rep stosb (no call); cl /O2 and /O1 memset/intrinsic forms did not reproduce it
// FUNCTION: 009e1340
#include <intrin.h>
struct MemPool { char pad_0[0x14]; unsigned count; unsigned char* buf; void Clear(); };
void MemPool::Clear() {
    unsigned char* p = buf;
    if (p) {
        unsigned n = count * 4;
        __stosd((unsigned long*)p, 0, n >> 2);
        __stosb(p, 0, n & 3);
    }
}
