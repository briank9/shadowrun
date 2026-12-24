// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS
// DOES: [Physics] Creates an empty ragdoll with its default values.
// NAME: Havok::RagDoll::RagDoll

#include <intrin.h>
int __cdecl Rand_NextWord_61dc50(); // 0x487f60
__forceinline int RandInt(int n) { return Rand_NextWord_61dc50() % n; }

struct Base_61dc50 {
    int pad4;
    int f8;
    Base_61dc50(int a); // 0x46e410
    virtual ~Base_61dc50();
};
struct D4 { int v; D4() {} ~D4(); };

struct E1 { ~E1(); };
struct Z12 { int v[12]; Z12() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0; v[8] = 0; v[9] = 0; v[10] = 0; v[11] = 0; } };
struct Inner_61dc50 {
    ~Inner_61dc50();
    int f14, f18, f1c;      // 0x14..0x1c
    int m20, m24, m28, m2c;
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
    int md0, md4;
    int fd8;
    Z12 fdc;
    int pad_10c[2];
    unsigned char f114, f115, f116, f117;
    int f118;

    __forceinline Inner_61dc50() {
        _ReadWriteBarrier();
        f60 = 1;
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
    }
};

struct RagDoll_61dc50 : Base_61dc50 {
    unsigned char fc;
    unsigned char pad_d[3];
    int f10;
    Inner_61dc50 in;
    unsigned char f11c;
    E1 e0;
    E1 e1;
    E1 e2;
    E1 e3;
    E1 e4;
    RagDoll_61dc50(int a);
};

// FUNCTION: 0061dc50 ??0RagDoll_61dc50@@QAE@H@Z
RagDoll_61dc50::RagDoll_61dc50(int a) : Base_61dc50(a) {
    in.f80 = 1.0f; in.f84 = 1.0f; in.f88 = 1.0f; in.f8c = 1.0f;
    in.f60 = 1;
    in.f74 = 0.0f; in.f78 = 0.0f;
    in.f7c = 0;
    in.f61 = 0; in.f62 = 0;
    in.f117 = 0;
    in.f64 = 0;
    fc = 1;
    int r = RandInt(3);
    f11c = 0;
    f10 = r;
}
