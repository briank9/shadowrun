// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Shared] Copies a record field by field.
// NAME: CopyRecord_00b1d590

struct Block32_b1d590 {
    int d[8];
};

struct Obj_b1d590 {
    float f0, f1, f2, f3, f4;
    float f5, f6, f7, f8, f9;
    float f10, f11, f12, f13, f14;
    float f15, f16, f17, f18, f19;
    float f20, f21, f22, f23, f24;
    Block32_b1d590 b0;      // 0x64
    Block32_b1d590 b1;      // 0x84
    Block32_b1d590 b2;      // 0xa4
    Block32_b1d590 b3;      // 0xc4
    Block32_b1d590 b4;      // 0xe4
    Block32_b1d590 b5;      // 0x104
    float f124;             // 0x124
    float f128;             // 0x128
    int i12c;               // 0x12c
    int i130;               // 0x130
    float f134;             // 0x134
    float f138;             // 0x138
    unsigned char c13c;     // 0x13c
    unsigned char c13d;     // 0x13d
    unsigned char c13e;     // 0x13e
    unsigned char c13f;     // 0x13f

    void CopyFrom(const Obj_b1d590& o);
};

// FUNCTION: 00b1d590 ?CopyFrom@Obj_b1d590@@QAEXABU1@@Z
void Obj_b1d590::CopyFrom(const Obj_b1d590& o) {
    f0 = o.f0;   f1 = o.f1;   f2 = o.f2;   f3 = o.f3;   f4 = o.f4;
    f5 = o.f5;   f6 = o.f6;   f7 = o.f7;   f8 = o.f8;   f9 = o.f9;
    f10 = o.f10; f11 = o.f11; f12 = o.f12; f13 = o.f13; f14 = o.f14;
    f15 = o.f15; f16 = o.f16; f17 = o.f17; f18 = o.f18; f19 = o.f19;
    f20 = o.f20; f21 = o.f21; f22 = o.f22; f23 = o.f23; f24 = o.f24;
    b0 = o.b0;
    b1 = o.b1;
    b2 = o.b2;
    b3 = o.b3;
    b4 = o.b4;
    b5 = o.b5;
    f124 = o.f124;
    f128 = o.f128;
    i12c = o.i12c;
    i130 = o.i130;
    f134 = o.f134;
    f138 = o.f138;
    c13c = o.c13c;
    c13d = o.c13d;
    c13e = o.c13e;
    c13f = o.c13f;
}
