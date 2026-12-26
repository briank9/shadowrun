// STATUS: MATCH
// Wwise::Buf_ZeroTwoRegions
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Clears the two buffers of the second group of delay lines of the reverb effect.
// NAME: Wwise::ReverbCombs16_Reset

#include <string.h>
#pragma intrinsic(memset)

struct Obj {
    int pad0[2];
    void* buf1;
    unsigned int sz1;
    unsigned char pad1[0x1b0 - 0x10];
    void* buf2;
    unsigned int sz2;

    void Clear();
};

// FUNCTION: 009e3090
void Obj::Clear() {
    if (buf1) {
        memset(buf1, 0, sz1);
    }
    if (buf2) {
        memset(buf2, 0, sz2);
    }
}
