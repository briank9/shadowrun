// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Physics] Constructor of the collector that turns round the hits of a sweep: stores the path and the real collector.
// NAME: hkSymmetricAgentFlipCastCollector_ctor
extern const float g_f_f2a7a4;
extern char Dst_vftable_fcde48[];
struct Src { int a, b, c, d; };
struct Dst {
    char pad_0[4];
    float f4;
    char pad_8[8];
    int f10, f14, f18, f1c;
    int f20;
    Dst* Init(const Src* s, int b);
};

// FUNCTION: 00a736c0
Dst* Dst::Init(const Src* s, int b) {
    f4 = g_f_f2a7a4;
    *(void**)this = Dst_vftable_fcde48;
    f10 = s->a;
    f14 = s->b;
    f18 = s->c;
    f1c = s->d;
    f20 = b;
    return this;
}
