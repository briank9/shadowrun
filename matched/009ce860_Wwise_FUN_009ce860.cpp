// STATUS: MATCH
// FUNCTION: 0x009ce860
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" void* __cdecl memset(void* dst, int val, unsigned int count);
#pragma intrinsic(memset)

namespace Wwise {

struct RingBuf {
    char pad0[0x24];
    void* pBuf;
    short f28;
    short f2a;
    short f2c;
    short f2e;
    int f30;
    char pad1[0x38];
    unsigned int uSize;

    int Wwise_FUN_009ce860(int unused);
};

int RingBuf::Wwise_FUN_009ce860(int unused) {
    if (pBuf != 0) {
        f2a = 0;
        memset(pBuf, 0, uSize);
        f2e = 0;
        f30 = 0;
    }
    return 1;
}

}
