// STATUS: MATCH
// ToneParams is the struct that 0056ba30 blends (same fields, same order, same g_one / 1.0f split between Vec3 and Vec2/float).
// Vec3 values are blended in place (component stores before the next source load), not through a returned Vec3.
// No filler and no unused locals, but which members get a named reference, and which copy of the
// fade helper each scalar uses, was found by search: they only set the order of the SSE2 products.
// The original source may well have used one helper everywhere.
// DOES: [Rendering] Blends a tonemap event's settings into the current tone parameters.
// NAME: TonemapEvent::Blend
#include <string.h>
#pragma intrinsic(memset)

extern const float g_one;

struct Vec2 { float x, y; float& operator[](int i) { return (&x)[i]; } const float& operator[](int i) const { return (&x)[i]; } };
struct Vec3 { float x, y, z; Vec3() {} void Set(float a, float b, float c) { x = a; y = b; z = c; } explicit Vec3(const float& f) : x(f), y(f), z(f) {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {}  float& operator[](int i) { return (&x)[i]; } const float& operator[](int i) const { return (&x)[i]; } };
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

static inline void BlendTo(Vec3& d, const Vec3& b, const float& t) { float s = g_one - t; d.x = d.x*s + b.x*t; d.y = d.y*s + b.y*t; d.z = d.z*s + b.z*t; }
static inline void BlendTo(Vec2& d, const Vec2& b, const float& t) { float s = 1.0f - t; d.x = d.x*s + b.x*t; d.y = d.y*s + b.y*t; }
static inline Vec3 Splat(const float& f) { return Vec3(f, f, f); }
static inline void BlendSplat(Vec3& d, const float& f, float t) { BlendTo(d, Splat(f), t); }
static inline void Fade(float& d, const float& b, float t) { d = d*(1.0f - t) + b*t; }
static inline float Mix(float a, float b, float t) { return a*(1.0f - t) + b*t; }
static inline void BlendVec(Vec3& d, const Vec3& b, float t) { BlendTo(d, b, t); }
static inline void FadeCopy(float& d, float b, float t) { const float& from = d; const float& weight = t; float result = Mix(from, b, weight); d = result; }
static inline float FadeValue(float d, float b, const float& t) { return d*(1.0f - t) + b*t; }
// FUNCTION: 00569740
void TonemapEvent::Blend(ToneParams* p, float t)
{
    const Vec2& target88 = v88;
    const Vec2& target98 = v98;
    int n = 0;
    const Vec3& colorA = v4c;
    const float& level0 = s74;
    const Vec3& colorB = v58;
    const Vec3& colorC = v64;
    ToneParams* dst = p;
    float strength = EvaluateOrInvert(t);
    float w0 = w44 * strength;
    Vec3& dst4 = dst->v4;
    Vec2& dstE = dst->e;
    Vec2& dstF = dst->f;
    BlendSplat(dst4, s48, w0);
    for (n = 0; n < 3; n++) {
        BlendTo(dst->a[n], colorA, w0);
        BlendTo(dst->b[n], colorB, w0);
        BlendTo(dst->c[n], colorC, w0);
    }
    float w1 = w70 * strength;
    BlendSplat(dst->d[0], level0, w1);
    BlendSplat(dst->d[1], s78, w1);
    BlendSplat(dst->d[2], s7c, w1);
    BlendSplat(dst->d[3], s80, w1);
    float w2 = w84 * strength;
    BlendTo(dstE, target88, w2);
    dst->g = Mix(dst->g, s90, w2);
    float w3 = w94 * strength;
    BlendTo(dstF, target98, w3);
    dst->h = Mix(dst->h, sa0, w3);
    float w4 = wa4 * strength;
    Vec3& dstI = dst->i;
    BlendSplat(dstI, sa8, w4);
    float w5 = wac * strength;
    FadeCopy(dst->j, sb0, w5);
    Fade(dst->l, sb8, w5);
    BlendVec(dst->m, vbc, w5);
    float r = 1.0f;
    if (curveB4) {
        EvalContext ctx;
        memset(&ctx, 0, sizeof(ctx));
        ctx.time = dst->f0;
        r = curveB4->Evaluate(&ctx);
    }
    float k = FadeValue(dst->k, r, w5);
    dst->k = k;
}
