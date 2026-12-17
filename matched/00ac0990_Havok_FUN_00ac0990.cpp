// STATUS: 50.0% fldz must be issued before the first int store; ours sinks it past the barrier
// FLAGS: /O2 /Gy
#include <intrin.h>
struct C202 {
    void* vt;
    char p4[2];
    short s6;
    int i8;
    char p12[4];
    short s10;
    char p18[0x20 - 0x12];
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
    short s40;
    C202* Init();
};
extern int g_vt202;

// FUNCTION: 00ac0990
C202* C202::Init() {
    float z = 0.0f;
    s6 = 1;
    i8 = 0;
    vt = &g_vt202;
    s10 = 3;
    s40 = 5;
    _ReadWriteBarrier();
    f2c = z;
    f28 = z;
    f24 = z;
    f20 = z;
    f3c = z;
    f38 = z;
    f34 = z;
    f30 = z;
    return this;
}
