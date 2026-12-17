// STATUS: 48.6% two vptr stores then zero stores; original keeps the store order vt, vt10, pairs, float, byte (barrier after vt10 helps)
// FLAGS: /O2 /Gy
extern char g_vt5b470a[];
extern char g_vt5b470b[];
#include <intrin.h>
struct Hd5b470 { unsigned lo; unsigned hi; };
struct Obj5b470 {
    void* vt;
    char p4[0xc];
    void* vt10;
    char p14[4];
    Hd5b470 a18;
    Hd5b470 b20;
    Hd5b470 c28;
    Hd5b470 d30;
    unsigned e38;
    float f3c;
    unsigned char b40;
    void Base(int a);
    Obj5b470* Init(float f);
};

// FUNCTION: 00a5b470
Obj5b470* Obj5b470::Init(float f) {
    Base(0x12);
    vt = g_vt5b470a;
    vt10 = g_vt5b470b;
    _ReadWriteBarrier();
    a18.lo = 0; a18.hi = 0;
    b20.lo = 0x80000000u; b20.hi = 0;
    c28.lo = 0; c28.hi = 0x80000000u;
    d30.lo = 0; d30.hi = 0;
    e38 = 0x80000000u;
    f3c = f;
    b40 = 6;
    return this;
}
