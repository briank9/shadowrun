// STATUS: 74.0% structure/size exact (TonemapEvent::Blend); SSE2 product/operand scheduling per component differs
#include <string.h>
#pragma intrinsic(memset)

extern const float g_one;

struct Vec2 { float x, y; };
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} float& operator[](int i) { return (&x)[i]; } const float& operator[](int i) const { return (&x)[i]; } };

struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Evaluate(float*);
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

static inline void LerpS3(Vec3& d, float s, float w)
{
    float iw = g_one - w;
    d.x = s * w + d.x * iw;
    d.y = s * w + d.y * iw;
    d.z = s * w + d.z * iw;
}
static inline void Lerp3(Vec3& d, const Vec3& s, const float& w)
{
    float iw = g_one - w;
    for (int k = 0; k < 3; k++)
        d[k] = s[k] * w + d[k] * iw;
}
static inline void Lerp2(Vec2& d, const Vec2& s, float w)
{
    float iw = 1.0 - w;
    d.x = s.x * w + d.x * iw;
    d.y = s.y * w + d.y * iw;
}
static inline void Lerp1(float& d, float s, float w)
{
    d = s * w + d * (1.0 - w);
}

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

// FUNCTION: 00569740
void TonemapEvent::Blend(ToneParams* p, float t)
{
    t = EvaluateOrInvert(t);
    float w = w44 * t;
    Lerp3(p->v4, Vec3(s48, s48, s48), w);
    for (int n = 0; n < 3; n++) {
        Lerp3(p->a[n], v4c, w);
        Lerp3(p->b[n], v58, w);
        Lerp3(p->c[n], v64, w);
    }
    w = w70 * t;
    Lerp3(p->d[0], Vec3(s74, s74, s74), w);
    Lerp3(p->d[1], Vec3(s78, s78, s78), w);
    Lerp3(p->d[2], Vec3(s7c, s7c, s7c), w);
    Lerp3(p->d[3], Vec3(s80, s80, s80), w);
    w = w84 * t;
    Lerp2(p->e, v88, w);
    Lerp1(p->g, s90, w);
    w = w94 * t;
    Lerp2(p->f, v98, w);
    Lerp1(p->h, sa0, w);
    w = wa4 * t;
    Lerp3(p->i, Vec3(sa8, sa8, sa8), w);
    w = wac * t;
    Lerp1(p->j, sb0, w);
    Lerp1(p->l, sb8, w);
    Lerp3(p->m, vbc, w);
    float r = 1.0f;
    if (curveB4) {
        float args[16];
        memset(args, 0, sizeof(args));
        args[0] = p->f0;
        r = curveB4->Evaluate(args);
    }
    Lerp1(p->k, r, w);
}
