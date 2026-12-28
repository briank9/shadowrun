// STATUS: MATCH
// FUNCTION: 009ce860
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Empties the mixing buffer of a bus.
// NAME: Wwise::Bus_ClearMixBuffer_009ce860

#include <string.h>

struct BufferObj {
    unsigned char pad0[0x24];
    void* pBuf;
    unsigned short pad28;
    unsigned short uField2a;
    unsigned short pad2c;
    unsigned short uField2e;
    unsigned int uField30;
    unsigned char pad34[0x38];
    unsigned int uSize;

    int Reset(int in_unused);
};

int BufferObj::Reset(int in_unused) {
    if (pBuf != 0) {
        uField2a = 0;
        memset(pBuf, 0, uSize);
        uField2e = 0;
        uField30 = 0;
    }
    return 1;
}
