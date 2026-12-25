// STATUS: 94.2% TonemapEvent::Blend, no filler; size and structure exact; left: the order of the two SSE2 products in 40 rows (b[], c[], d[] and i)
// ToneParams is the struct that 0056ba30 blends (same fields, same order, same g_one / 1.0f split between Vec3 and Vec2/float).
// Vec3 values are blended in place (component stores before the next source load), not through a returned Vec3.
// Which product comes first depends on the number of symbols (repeats every 8 to 16); the helper copies were found by search.
// An older version with 14 unused references and a Pad reached 96.2% (git history); it was dropped because those were filler, not original source.
// DOES: [Rendering] Blends a tonemap event's settings into the current tone parameters.
// NAME: TonemapEvent::Blend
#include <string.h>
#pragma intrinsic(memset)

extern const float g_one;

static inline float OneMinus(float t) { return g_one - t; }
struct Vec2 { float x, y; float& operator[](int i) { return (&x)[i]; } const float& operator[](int i) const { return (&x)[i]; }};
struct Vec3 { float x, y, z; Vec3() {} Vec3(const float& a, const float& b, const float& c) : x(a), y(b), z(c) {} float& operator[](int i) { return (&x)[i]; } const float& operator[](int i) const { return (&x)[i]; } };

struct EvalContext { float time; float params[15]; };
struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Evaluate(const EvalContext*);
};

struct ToneParams {
    float f0;                // +0
    Vec3 v4;                 // +4
    Vec3 a[3];               // +0x10
    Vec3 b[3];               // +0x34
    Vec3 c[3];               // +0x58
    float pad_7c[11];        // +0x7c
    Vec3 d[4];               // +0xa8
    float pad_d8[14];        // +0xd8
    Vec2 e;                  // +0x110
    Vec2 f;                  // +0x118
    float g;                 // +0x120
    float h;                 // +0x124
    Vec3 i;                  // +0x128
    float pad_134[2];        // +0x134
    float j;                 // +0x13c
    float k;                 // +0x140
    float l;                 // +0x144
    Vec3 m;                  // +0x148
};


// Elemental::TonemapEvent: blends its settings into the current tone parameters
struct TonemapEvent {
    char pad_0[0x40];
    Curve* curve;            // +0x40
    float w44;               // +0x44
    float s48;               // +0x48
    Vec3 v4c, v58, v64;      // +0x4c
    float w70;               // +0x70
    float s74, s78, s7c, s80;
    float w84;               // +0x84
    Vec2 v88;                // +0x88
    float s90;               // +0x90
    float w94;               // +0x94
    Vec2 v98;                // +0x98
    float sa0;               // +0xa0
    float wa4;               // +0xa4
    float sa8;               // +0xa8
    float wac;               // +0xac
    float sb0;               // +0xb0
    Curve* curveB4;          // +0xb4
    float sb8;               // +0xb8
    Vec3 vbc;                // +0xbc

    float EvaluateOrInvert(float);   // 0x569560
    void Blend(ToneParams* p, float t);
};

static inline float Lerp1(const float& a, const float& b, float s, float t) { return a*s + b*t; }
static inline void LerpTo(float& a, const float& b, float s, float t) { a = a*s + b*t; }
static inline void Blend0(Vec3& d, const Vec3& b, const float& t) { float s = OneMinus(t); d.x = d.x*s + b.x*t; d.y = d.y*s + b.y*t; d.z = d.z*s + b.z*t; }
static inline void Blend1(Vec3& d, const Vec3& b, float t) { float one = g_one; float s = one - t; d[0] = d[0]*s + b[0]*t; d[1] = d[1]*s + b[1]*t; d[2] = d[2]*s + b[2]*t; }
static inline void Blend3(float& d, float a, float b, const float& t) { d = a*(1.0f - t) + b*t; }
static inline void Blend4(float& d, const float& a, const float& b, const float& t) { d = a*(1.0f - t) + b*t; }
static inline float Mix5(const float& a, const float& b, const float& t) { return a*(1.0f - t) + b*t; }
static inline void Blend6(Vec3& d, const float& t, const Vec3& a, const Vec3& b) { float s = OneMinus(t); d[0] = a.x*s + b.x*t; d[1] = a.y*s + b.y*t; d[2] = a.z*s + b.z*t; }

static __forceinline void BlendS0(Vec2& d, const Vec2& a, const Vec2& b, const float& t) { float s = 1.0f - t; d.x = a.x*s + b.x*t; d[1] = a[1]*s + b[1]*t; }
static __forceinline void BlendS1(Vec2& d, const Vec2& b, float t) { float s = 1.0f - t; d[0] = d.x*s + b[0]*t; d.y = d.y*s + b.y*t; }
static __forceinline void BlendS2(Vec3& d, const Vec3& b, float t) { float one = g_one; float s = one - t; d[0] = d.x*s + b.x*t; d[1] = d[1]*s + b[1]*t; d[2] = d.z*s + b.z*t; }
static inline void V0(Vec3& d, const Vec3& b, float t) {
    float s = g_one - t;
    d.x = d.x*s + b.x*t;
    d.y = d.y*s + b.y*t;
    d.z = d.z*s + b.z*t;
}
static inline void V1(Vec3& d, const Vec3& b, const float& t) {
    float s = OneMinus(t);
    d.x = d.x*s + b.x*t;
    d.y = d.y*s + b.y*t;
    d.z = d.z*s + b.z*t;
}
static inline void V2(Vec3& d, const Vec3& b, float t) {
    float s = g_one - t;
    d[0] = d[0]*s + b[0]*t;
    d[1] = d[1]*s + b[1]*t;
    d[2] = d[2]*s + b[2]*t;
}
static inline void V3(Vec3& d, const Vec3& b, float t) {
    float one = g_one;
    float s = one - t;
    d[0] = d[0]*s + b[0]*t;
    d[1] = d[1]*s + b[1]*t;
    d[2] = d[2]*s + b[2]*t;
}
static inline void V4(Vec3& d, const Vec3& b, float t) {
    float s = OneMinus(t);
    d.x = d.x*s + b[0]*t;
    d.y = d.y*s + b[1]*t;
    d.z = d.z*s + b[2]*t;
}
static inline void V5(Vec3& d, const Vec3& b, const float& t) {
    float one = g_one;
    float s = one - t;
    d.x = d.x*s + b[0]*t;
    d.y = d.y*s + b[1]*t;
    d.z = d.z*s + b[2]*t;
}
static inline void V6(Vec3& d, const Vec3& b, float t) {
    float s = g_one - t;
    d[0] = d[0]*s + b.x*t;
    d[1] = d[1]*s + b.y*t;
    d[2] = d[2]*s + b.z*t;
}
static inline void V7(Vec3& d, const Vec3& b, const float& t) {
    float s = OneMinus(t);
    d[0] = d[0]*s + b.x*t;
    d[1] = d[1]*s + b.y*t;
    d[2] = d[2]*s + b.z*t;
}
static inline void V8(Vec3& d, const Vec3& b, float t) {
    float s = g_one - t;
    d.x = Lerp1(d.x, b.x, s, t);
    d.y = Lerp1(d.y, b.y, s, t);
    d.z = Lerp1(d.z, b.z, s, t);
}
static inline void W9(Vec3& d, const Vec3& b, float s, float t) {
    d.x = Lerp1(d.x, b.x, s, t);
    d.y = Lerp1(d.y, b.y, s, t);
    d.z = Lerp1(d.z, b.z, s, t);
}
static inline void V9(Vec3& d, const Vec3& b, const float& t) { W9(d, b, OneMinus(t), t); }
static inline void V10(Vec3& d, const Vec3& b, float t) {
    float s = g_one - t;
    LerpTo(d.x, b.x, s, t);
    LerpTo(d.y, b.y, s, t);
    LerpTo(d.z, b.z, s, t);
}
static inline void W11(Vec3& d, const Vec3& b, float s, float t) {
    LerpTo(d.x, b.x, s, t);
    LerpTo(d.y, b.y, s, t);
    LerpTo(d.z, b.z, s, t);
}
static inline void V11(Vec3& d, const Vec3& b, float t) { W11(d, b, OneMinus(t), t); }
static inline void W12(Vec3& d, const Vec3& b, float s, float t) {
    d.x = d.x*s + b.x*t;
    d.y = d.y*s + b.y*t;
    d.z = d.z*s + b.z*t;
}
static inline void V12(Vec3& d, const Vec3& b, float t) { W12(d, b, g_one - t, t); }
static inline void W13(Vec3& d, const Vec3& b, float s, float t) {
    d[0] = d[0]*s + b[0]*t;
    d[1] = d[1]*s + b[1]*t;
    d[2] = d[2]*s + b[2]*t;
}
static inline void V13(Vec3& d, const Vec3& b, const float& t) { W13(d, b, OneMinus(t), t); }
static inline void W14(Vec3& d, const Vec3& b, float t) {
    float s = g_one - t;
    d.x = d.x*s + b.x*t;
    d.y = d.y*s + b.y*t;
    d.z = d.z*s + b.z*t;
}
static inline void V14(Vec3& d, const Vec3& b, float t) { W14(d, b, t); }
static inline void W15(Vec3& d, const Vec3& b, float t) {
    float one = g_one;
    float s = one - t;
    d[0] = d[0]*s + b[0]*t;
    d[1] = d[1]*s + b[1]*t;
    d[2] = d[2]*s + b[2]*t;
}
static inline void V15(Vec3& d, const Vec3& b, float t) { W15(d, b, t); }
static inline void W16(Vec3& d, const Vec3& b, const float& s, const float& t) {
    d.x = d.x*s + b.x*t;
    d.y = d.y*s + b.y*t;
    d.z = d.z*s + b.z*t;
}
static inline void V16(Vec3& d, const Vec3& b, const float& t) { W16(d, b, OneMinus(t), t); }
static inline void W17(Vec3& d, const Vec3& b, const float& s, const float& t) {
    d[0] = d[0]*s + b[0]*t;
    d[1] = d[1]*s + b[1]*t;
    d[2] = d[2]*s + b[2]*t;
}
static inline void V17(Vec3& d, const Vec3& b, float t) { W17(d, b, g_one - t, t); }
static inline void V18(Vec3& d, const Vec3& b, float t) {
    float s = g_one - t;
    for (int i = 0; i < 3; ++i) d[i] = d[i]*s + b[i]*t;
}
static inline void W19(Vec3& d, const Vec3& b, const float& t) {
    float one = g_one;
    float s = one - t;
    d.x = Lerp1(d.x, b.x, s, t);
    d.y = Lerp1(d.y, b.y, s, t);
    d.z = Lerp1(d.z, b.z, s, t);
}
static inline void V19(Vec3& d, const Vec3& b, const float& t) { W19(d, b, t); }
static inline void U0(Vec2& d, const Vec2& b, float t) {
    float s = 1.0f - t;
    d.x = d.x*s + b.x*t;
    d.y = d.y*s + b.y*t;
}
static inline void U1(Vec2& d, const Vec2& b, const float& t) {
    float s = 1.0f - t;
    d.x = d.x*s + b.x*t;
    d.y = d.y*s + b.y*t;
}
static inline void U2(Vec2& d, const Vec2& b, float t) {
    float s = 1.0f - t;
    d[0] = d[0]*s + b[0]*t;
    d[1] = d[1]*s + b[1]*t;
}
static inline void U3(Vec2& d, const Vec2& b, float t) {
    float s = 1.0f - t;
    d.x = Lerp1(d.x, b.x, s, t);
    d.y = Lerp1(d.y, b.y, s, t);
}
static inline void U4(Vec2& d, const Vec2& b, const float& t) {
    float s = 1.0f - t;
    d.x = Lerp1(d.x, b.x, s, t);
    d.y = Lerp1(d.y, b.y, s, t);
}
static inline void U5(Vec2& d, const Vec2& b, float t) {
    float s = 1.0f - t;
    LerpTo(d.x, b.x, s, t);
    LerpTo(d.y, b.y, s, t);
}
static inline void U6(Vec2& d, const Vec2& b, float t) {
    float s = 1.0f - t;
    d.x = d.x*s + b[0]*t;
    d.y = d.y*s + b[1]*t;
}
static inline void X7(Vec2& d, const Vec2& b, float s, float t) {
    d.x = d.x*s + b.x*t;
    d.y = d.y*s + b.y*t;
}
static inline void U7(Vec2& d, const Vec2& b, float t) { X7(d, b, 1.0f - t, t); }
static inline void X8(Vec2& d, const Vec2& b, float s, float t) {
    d[0] = d[0]*s + b[0]*t;
    d[1] = d[1]*s + b[1]*t;
}
static inline void U8(Vec2& d, const Vec2& b, const float& t) { X8(d, b, 1.0f - t, t); }
static inline void X9(Vec2& d, const Vec2& b, const float& t) {
    float s = 1.0f - t;
    d.x = d.x*s + b.x*t;
    d.y = d.y*s + b.y*t;
}
static inline void U9(Vec2& d, const Vec2& b, const float& t) { X9(d, b, t); }
static inline void X10(Vec2& d, const Vec2& b, float t) {
    float s = 1.0f - t;
    d[0] = d[0]*s + b[0]*t;
    d[1] = d[1]*s + b[1]*t;
}
static inline void U10(Vec2& d, const Vec2& b, float t) { X10(d, b, t); }
static inline void X11(Vec2& d, const Vec2& b, float t) {
    float s = 1.0f - t;
    d.x = Lerp1(d.x, b.x, s, t);
    d.y = Lerp1(d.y, b.y, s, t);
}
static inline void U11(Vec2& d, const Vec2& b, float t) { X11(d, b, t); }
static inline void X12(Vec2& d, const Vec2& b, float s, float t) {
    LerpTo(d.x, b.x, s, t);
    LerpTo(d.y, b.y, s, t);
}
static inline void U12(Vec2& d, const Vec2& b, float t) { X12(d, b, 1.0f - t, t); }
static inline void X13(Vec2& d, const Vec2& b, const float& t) {
    float s = 1.0f - t;
    d.x = d.x*s + b[0]*t;
    d.y = d.y*s + b[1]*t;
}
static inline void U13(Vec2& d, const Vec2& b, const float& t) { X13(d, b, t); }
static inline void F0(float& d, const float& b, const float& t) { d = d*(1.0f - t) + b*t; }
static inline void F1(float& d, float b, float t) { d = d*(1.0f - t) + b*t; }
static inline float Mx2(float a, float b, float t) { return a*(1.0f - t) + b*t; }
static inline void F2(float& d, float b, float t) { d = Mx2(d, b, t); }
static inline float Mx3(const float& a, const float& b, const float& t) { return a*(1.0f - t) + b*t; }
static inline void F3(float& d, const float& b, const float& t) { d = Mx3(d, b, t); }
static inline void F4(float& d, float b, const float& t) { float s = 1.0f - t; d = d*s + b*t; }
static inline void F5(float& d, const float& b, const float& t) { d = Lerp1(d, b, 1.0f - t, t); }
static inline void F6(float& d, float b, float t) { LerpTo(d, b, 1.0f - t, t); }
static inline float Mx7(float a, float s, float b, float t) { return a*s + b*t; }
static inline void F7(float& d, float b, float t) { d = Mx7(d, 1.0f - t, b, t); }
// FUNCTION: 00569740
void TonemapEvent::Blend(ToneParams* p, float t)
{
    const float& ev48 = s48;
    const Vec3& ev4c = v4c;
    const Vec3& ev58 = v58;
    const Vec3& ev64 = v64;
    const float& ev74 = s74;
    const float& ev78 = s78;
    const float& ev7c = s7c;
    const float& ev80 = s80;
    const Vec2& ev88 = v88;
    const float& ev90 = s90;
    const Vec2& ev98 = v98;
    const float& eva0 = sa0;
    const float& eva8 = sa8;
    float r;
    ToneParams* dst = p;
    float strength = EvaluateOrInvert(t);
    float w0 = w44 * strength;
    { Vec3 vs48(ev48, ev48, ev48); Blend0(dst->v4, vs48, w0); }
    for (int n = 0; n < 3; n++) {
        Blend1(dst->a[n], ev4c, w0);
        Blend1(dst->b[n], ev58, w0);
        Blend1(dst->c[n], ev64, w0);
    }
    float w1 = w70 * strength;
    { Vec3 vs74(ev74, ev74, ev74); Blend1(dst->d[0], vs74, w1); }
    { Vec3 vs78(ev78, ev78, ev78); Blend1(dst->d[1], vs78, w1); }
    { Vec3 vs7c(ev7c, ev7c, ev7c); Blend1(dst->d[2], vs7c, w1); }
    { Vec3 vs80(ev80, ev80, ev80); Blend1(dst->d[3], vs80, w1); }
    float w2 = w84 * strength;
    BlendS0(dst->e, dst->e, ev88, w2);
    Blend3(dst->g, dst->g, ev90, w2);
    float w3 = w94 * strength;
    BlendS1(dst->f, ev98, w3);
    Blend4(dst->h, dst->h, eva0, w3);
    float w4 = wa4 * strength;
    { Vec3 vsa8(eva8, eva8, eva8); V3(dst->i, vsa8, w4); }
    float w5 = wac * strength;
    Blend3(dst->j, dst->j, sb0, w5);
    dst->l = Mix5(dst->l, sb8, w5);
    Blend6(dst->m, w5, dst->m, vbc);
    r = 1.0f;
    if (curveB4) {
        EvalContext ctx;
        memset(&ctx, 0, sizeof(ctx));
        ctx.time = dst->f0;
        r = curveB4->Evaluate(&ctx);
    }
    Blend3(dst->k, dst->k, r, w5);
}
