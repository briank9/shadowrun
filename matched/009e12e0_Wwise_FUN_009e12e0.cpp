// COMPILER: 1310
// FLAGS: /O2 /Gy /Oi
// FUNCTION: 0x009e12e0
// STATUS: MATCH
// DOES: [Audio] Fills the memory of a delay line with zeros.
// NAME: DelayLine_Clear_009e12e0

extern "C" void* __cdecl memset(void* dst, int val, unsigned int size);
#pragma intrinsic(memset)

struct Obj {
    unsigned int count;
    void* buf;
    void Zero() {
        if (buf) {
            memset(buf, 0, count * 4);
        }
    }
};

void (Obj::*g_keep)() = &Obj::Zero;
