// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Constructor of a multi-line edit field: several lines allowed, text limit 65534, everything else empty.
// NAME: XuiMultilineEdit_ctor
#include <string.h>
#pragma intrinsic(memset)

struct Rec {
    int f0, f4, f8, fc, f10;
    unsigned short f14;
    int f18, f1c;
    Rec();
};

struct Z4 {
    int v;
    __forceinline Z4() : v(0) {}
};

struct Z12 {
    int a, b, c;
    __forceinline Z12() { a = 0; b = 0; c = 0; }
};

struct Ctl {
    int f0;
    Rec rec;          // 0x04
    int f24, f28;
    int f2c, f30, f34, f38, f3c, f40, f44, f48;
    int arr4c[6];     // 0x4c
    int f64;
    int f68, f6c, f70, f74, f78;
    Z4 m7c;           // 0x7c
    int f80, f84, f88, f8c, f90, f94, f98, f9c, fa0, fa4;
    int fa8, fac, fb0, fb4, fb8, fbc, fc0, fc4, fc8, fcc;
    Z12 md0;          // 0xd0
    Z12 mdc;          // 0xdc
    int fe8, fec, ff0;
    short ff4;
    int ff8, ffc;
    int f100, f104, f108, f10c, f110, f114;
    Ctl();
};

// FUNCTION: 00b9d861
Ctl::Ctl()
{
    f28 = 2;
    f24 = 0xfffe;
    f2c = 0;
    f30 = 0;
    f34 = 0;
    f38 = 0;
    f3c = 0;
    f40 = 0;
    f44 = 0;
    f48 = 0;
    memset(arr4c, 0, sizeof(arr4c));
    f64 = 0;
    f80 = 0;
    f84 = 0;
    f88 = 0;
    f8c = 0;
    f90 = 0;
    f94 = 0;
    f98 = 0;
    f9c = 0;
    fa0 = 0;
    fa4 = 0;
    fa8 = 0;
    fac = 0;
    fb0 = 0;
    fb4 = 0;
    fb8 = 0;
    fbc = 0;
    fc0 = 0;
    fc4 = 0;
    fc8 = 0;
    fcc = 0;
    fe8 = 0;
    fec = 0;
    ff0 = 0;
    ff4 = 0;
    f68 = 0;
    f6c = 0;
    f70 = 0;
    f78 = 0;
    f74 = 0;
    f108 = 0;
    f10c = 0;
    f114 = 0;
    f110 = 0;
    f100 = 0;
    f104 = 0;
}
