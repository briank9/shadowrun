// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Clears all bits of a list and stores their number.
#include <string.h>
#pragma intrinsic(memset)
struct S {
    char pad0[0xc];
    unsigned short count;
    char pad1[0x22];
    unsigned char* buf;
    void fn(unsigned int n);
};
// FUNCTION: 009c5010
void S::fn(unsigned int n) {
    memset(buf, 0, (n + 7) >> 3);
    count = (unsigned short)n;
}
