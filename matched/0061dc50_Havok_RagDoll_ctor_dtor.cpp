// STATUS: WIP
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS

extern "C" int __cdecl Rand_NextWord_61dc50(); // 0x487f60

struct Base_61dc50 {
    void* vftable;
    int pad4;
    int f8;
    Base_61dc50(int a); // 0x46e410
    virtual ~Base_61dc50();
};

struct RagDoll_61dc50 : Base_61dc50 {
    unsigned char fc;       // 0x0c
    unsigned char pad_d[3];
    int f10;                // 0x10
    int f14, f18, f1c;      // 0x14..0x1c
    int pad20[4];           // 0x20..0x2c
    int f30, f34, f38, f3c; // 0x30..0x3c
    float f40, f44, f48, f4c; // 0x40..0x4c
    float f50, f54, f58, f5c; // 0x50..0x5c
    unsigned char f60, f61, f62, f63;
    int f64;
    unsigned char f68;
    unsigned char pad69[3];
    float f6c, f70, f74, f78;
    unsigned char f7c;
    unsigned char pad7d[3];
    float f80, f84, f88, f8c;
    int f90, f94, f98, f9c;
    int fa0[12];            // 0xa0..0xcc
    int pad_d0[2];
    int fd8;
    int fdc[12];            // 0xdc..0x108
    int pad_10c[2];
    unsigned char f114, f115, f116, f117;
    int f118;
    unsigned char f11c;

    RagDoll_61dc50(int a);
};

// FUNCTION: 0061dc50 ??0RagDoll_61dc50@@QAE@H@Z
RagDoll_61dc50::RagDoll_61dc50(int a) : Base_61dc50(a) {
    for (int i = 0; i < 12; ++i) fdc[i] = 0;
    f14 = 0; f18 = 0; f1c = 0;
    fd8 = 0;
    f30 = 0; f118 = 0;
    f34 = 0; f38 = 0; f3c = 0;
    f114 = 0; f115 = 0;
    f6c = 0.0f; f70 = 0.0f;
    f68 = 0;
    f90 = 0; f94 = 0; f98 = 0; f9c = 0;
    for (int i = 0; i < 12; ++i) fa0[i] = -1;
    f116 = 1;
    f4c = 0.0f; f48 = 0.0f; f44 = 0.0f; f40 = 0.0f;
    f5c = 0.0f; f58 = 0.0f; f54 = 0.0f; f50 = 0.0f;
    f80 = 1.0f; f84 = 1.0f; f88 = 1.0f; f8c = 1.0f;
    f60 = 1;
    f74 = 0.0f; f78 = 0.0f;
    f7c = 0;
    f61 = 0; f62 = 0;
    f117 = 0;
    f64 = 0;
    fc = 1;
    int r = Rand_NextWord_61dc50();
    f11c = 0;
    f10 = r % 3;
}
