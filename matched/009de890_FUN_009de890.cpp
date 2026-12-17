// STATUS: 12.0% Wwise memset-like clear: cl emits a call/rep form it does not match; original keeps data in edi with rep stosd and returns 1
// FLAGS: /O2 /Gy
#include <intrin.h>
// FUNCTION: 009de890
struct Buf {
    char pad_0[8];
    int stride;
    char pad_c[4];
    int count;
    unsigned char* data;
    int Clear();
};
int Buf::Clear()
{
    unsigned char* d = data;
    if (d) {
        unsigned n = (unsigned)(count * stride * 4);
        __stosd((unsigned long*)d, 0, n >> 2);
        __stosb(d, 0, n & 3);
    }
    return 1;
}
