// STATUS: 79.2% store schedule now matches (zeros after the Rec temp, local Rec r(1.0f)); every float constant sits one xmm register off (orig: zero xmm0 across pi/8, 2.0, 1.0 in xmm1); zero-first orders, ref pins, named zero locals, zeroing sub-structs did not move it
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct Rec {
    float f[14];
    Rec(float v) {
        f[0] = v; f[1] = v; f[2] = v; f[3] = v; f[4] = v; f[5] = v; f[6] = v;
        f[7] = v; f[8] = v; f[9] = v; f[10] = v; f[11] = v; f[12] = v; f[13] = v;
    }
};
template<> inline void std::allocator<Rec>::deallocate(Rec* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

namespace gaia {
struct State {
    State(int a);   // 0x5b7f20
    virtual ~State();
    char pad_4[0x24 - 4];
    int field_24;
    int field_28;
    float field_2c;
    int field_30;
    int field_34;
    char pad_38[0x40 - 0x38];
};
}
namespace sr {
struct State_Fire : gaia::State {
    int pad_40;
    std::vector<Rec> recs;   // +0x44
    char pad_54[0x8a - 0x54];
    short field_8a;
    char pad_8c[0xa8 - 0x8c];
    int field_a8;
    float field_ac, field_b0, field_b4, field_b8;
    float field_bc, field_c0, field_c4, field_c8;
    float field_cc, field_d0, field_d4, field_d8, field_dc, field_e0;
    float field_e4, field_e8;
    float field_ec, field_f0, field_f4, field_f8;
    float field_fc;
    float field_100, field_104;
    float field_108;
    float field_10c, field_110;
    State_Fire(int a);
    void SetLast() {
        recs[6].f[0] = 0.0f; recs[6].f[1] = 0.0f; recs[6].f[2] = 0.0f; recs[6].f[3] = 0.0f; recs[6].f[4] = 1.0f; recs[6].f[5] = 1.0f; recs[6].f[6] = 1.0f;
        recs[6].f[7] = 0.0f; recs[6].f[8] = 0.0f; recs[6].f[9] = 0.0f; recs[6].f[10] = 0.0f; recs[6].f[11] = 0.0f; recs[6].f[12] = 1.0f; recs[6].f[13] = 1.0f;
    }
};

// FUNCTION: 0081f470
State_Fire::State_Fire(int a) : gaia::State(a) {
    { int& q = field_a8; q = 0; }
    field_bc = 0.0f;
    field_c0 = 0.0f;
    field_c4 = 0.0f;
    field_c8 = 0.0f;
    field_ac = 0.3926991f;
    field_b0 = 0.3926991f;
    field_b4 = 0.3926991f;
    field_b8 = 0.3926991f;
    field_8a = 0;
    field_24 = 0;
    field_cc = 2.0f;
    field_d0 = 2.0f;
    field_d4 = 2.0f;
    field_d8 = 2.0f;
    field_dc = 2.0f;
    field_e0 = 2.0f;
    field_108 = 0.9f;
    field_ec = 2.0f;
    field_f0 = 2.0f;
    field_f4 = 2.0f;
    field_f8 = 2.0f;
    Rec r(1.0f);
    field_e4 = 0.0f;
    field_e8 = 0.0f;
    field_100 = 0.0f;
    field_104 = 0.0f;
    field_110 = 0.0f;
    field_10c = 0.0f;
    field_fc = 1.0f;
    field_34 = 2;
    field_2c = 1000.0f;
    recs.resize(7, r);
    SetLast();
}
}
