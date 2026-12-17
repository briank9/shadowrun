// STATUS: 60.8% early-return block is merged into the epilogue (original duplicates pop esi/ret and puts the body after the ret)
// FUNCTION: 005510f0
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
struct Helper { int Run(int a, int b, unsigned short* c, int d, int e, unsigned short f); };
struct Ctx {
    char pad_0[8];
    unsigned short w8;
    unsigned short w10;
    void Fn(Helper* h, int p2, int p3, int p4, int p5, unsigned short p6);
};
void Ctx::Fn(Helper* h, int p2, int p3, int p4, int p5, unsigned short p6) {
    if (h->Run(p2, p3, &p6, p4, p5, p6) != 0) {
        unsigned short c = w10;
        if (c == 0) w8 = *(volatile unsigned short*)&p6;
        w10 = c + 1;
        return;
    }
    _ReadWriteBarrier();
    return;
}
