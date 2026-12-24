// STATUS: MATCH. The per-call-site copies of the lerp helper were found by search; bytes match, exact original helper source not proven.
// DOES: [Rendering] Mixes two settings for brightness and colours of the picture.
// NAME: TonemapSettings_Blend
#include <string.h>

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveH(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HRef {
  unsigned h;
  void Assign(void* obj);                         // 0x47c770
  __forceinline HRef& operator=(const HRef& o) {
    Assign(ResolveH(&g_HandleTable[o.h & 0xffff], o.h));
    return *this;
  }
};

extern const float g_one; // f1b190

struct Vec2 {
    float x, y;
    static __forceinline Vec2 Blend(float t, const Vec2& a, const Vec2& b) {
        float s = 1.0f - t;
        Vec2 v;
        v.x = a.x*s + b.x*t;
        v.y = a.y*s + b.y*t;
        return v;
    }
};
struct Vec3 {
    float x, y, z;
    __forceinline void SetBlend(const Vec3& a, const Vec3& b, float t);
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
    static __forceinline Vec3 Blend(const Vec3& a, const Vec3& b, float t) {
        float s = g_one - t;
        Vec3 v;
        v.x = a.x*s + b.x*t;
        v.y = a.y*s + b.y*t;
        v.z = a.z*s + b.z*t;
        return v;
    }
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    static __forceinline Vec4 Blend(float t, const Vec4& a, const Vec4& b) {
        float s = 1.0f - t;
        Vec4 v;
        v.x = a.x*s + b.x*t;
        v.y = a.y*s + b.y*t;
        v.z = a.z*s + b.z*t;
        v.w = a.w*s + b.w*t;
        return v;
    }
};

struct __declspec(align(16)) EvalContext { float time; float params[15]; };
struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Eval(const EvalContext*);
};

struct Mtx {
    float time;
    Vec3 v04;
    Vec3 rows[3], cols[3], axes[3];
    Vec2 v7c, v84, v8c, v94;
    float f9c, fa0, fa4;
    Vec3 va8, vb4, vc0, vcc;
    Vec2 vd8, ve0;
    int pad_e8[2];
    Vec4 vf0, v100;
    Vec2 v110, v118;
    float f120, f124;
    Vec3 v128;
    float f134;
    HRef ref;
    float f13c, f140, f144;
    Vec3 v148;
    Curve* curve;
    void LerpBlend(const Mtx* a, const Mtx* b, float t);
};

struct OneF { float f; };
__forceinline float G(const float& f) { return f; }
__forceinline double M(float a, float b) { return a*b; }
__forceinline float L(float a, float s, float b, float t) { return a*s + b*t; }
static __forceinline Vec3 Blend3_0(const Vec3& a, const Vec3& b, float t) {
    OneF w; *(&w.f) = g_one - t;
    Vec3 v;
    { double d = a.x*w.f; d += b.x*t; v.x = (float)d; }
    v.y = a.y*w.f + b.y*t;
    float az = a.z; v.z = az*w.f + b.z*t;
    return v;
}
static __forceinline Vec2 Blend2_1(float t, const Vec2& a, const Vec2& b) {
    float s = 1.0f - t;
    Vec2 v;
    { double d = a.x*s; d += b.x*t; v.x = (float)d; }
    v.y = a.y*s + b.y*t;
    return v;
}
static __forceinline Vec3 Blend3_2(const Vec3& a, const Vec3& b, float t) {
    float s = g_one - t;
    Vec3 v;
    v.x = a.x*s + b.x*t;
    { double p = a.y*s; double q = b.y*t; v.y = (float)(p + q); }
    float az = a.z; float bz = b.z; v.z = az*s + bz*t;
    return v;
}
static __forceinline Vec3 Blend3_3(const Vec3& a, const Vec3& b, float t) {
    float s = g_one - t;
    Vec3 v;
    v.x = a.x*s + b.x*t;
    float ay = a.y; float by = b.y; v.y = ay*s + by*t;
    v.z = (float)(M(a.z, s) + M(b.z, t));
    return v;
}
static __forceinline Vec3 Blend3_4(const Vec3& a, const Vec3& b, float t) {
    float s = g_one - t;
    Vec3 v;
    v.x = a.x*s + b.x*t;
    v.y = a.y*s + b.y*t;
    float az = a.z; v.z = az*s + b.z*t;
    return v;
}
static __forceinline Vec2 Blend2_5(float t, const Vec2& a, const Vec2& b) {
    OneF w; *(&w.f) = 1.0f - t;
    Vec2 v;
    float rx = a.x*w.f + G(b.x)*t; v.x = rx;
    float ay = a.y; float by = b.y; { double d = by*t; d += ay*w.f; v.y = (float)d; }
    return v;
}
static __forceinline Vec4 Blend4_6(float t, const Vec4& a, const Vec4& b) {
    float s = 1.0f - t;
    Vec4 v;
    v.x = L(a.x, s, b.x, t);
    v.y = a.y*s + b.y*t;
    v.z = L(a.z, s, G(b.z), t);
    float rw = G(a.w)*s + b.w*t; v.w = rw;
    return v;
}
static __forceinline Vec2 Blend2_7(float t, const Vec2& a, const Vec2& b) {
    float s = 1.0f - t;
    Vec2 v;
    v.x = L(a.x, s, b.x, t);
    v.y = L(a.y, s, b.y, t);
    return v;
}
static __forceinline Vec4 Blend4_8(float t, const Vec4& a, const Vec4& b) {
    float s = 1.0f - t;
    Vec4 v;
    v.x = G(a.x)*s + G(b.x)*t;
    float by = b.y; { double d = by*t; d += a.y*s; v.y = (float)d; }
    float bz = b.z; { double d = bz*t; d += a.z*s; v.z = (float)d; }
    float bw = b.w; { double d = bw*t; d += a.w*s; v.w = (float)d; }
    return v;
}
static __forceinline Vec3 Blend3_9(const Vec3& a, const Vec3& b, float t) {
    float s = g_one - t;
    Vec3 v;
    v.x = L(a.x, s, b.x, t);
    float ay = a.y; float by = b.y; { double d = by*t; d += ay*s; v.y = (float)d; }
    float az = a.z; float bz = b.z; { double d = bz*t; d += az*s; v.z = (float)d; }
    return v;
}
static __forceinline Vec2 Blend2_10(float t, const Vec2& a, const Vec2& b) {
    float s = 1.0f - t;
    Vec2 v;
    { double d = a.x*s; d += b.x*t; v.x = (float)d; }
    v.y = a.y*s + G(b.y)*t;
    return v;
}
static __forceinline Vec2 Blend2_11(float t, const Vec2& a, const Vec2& b) {
    float s = 1.0f - t;
    Vec2 v;
    float ax = a.x; float bx = b.x; v.x = ax*s + bx*t;
    float ay = a.y; float by = b.y; { double d = by*t; d += ay*s; v.y = (float)d; }
    return v;
}
static __forceinline Vec3 Blend3_12(const Vec3& a, const Vec3& b, float t) {
    float s = g_one - t;
    Vec3 v;
    { double d = a.x*s; d += b.x*t; v.x = (float)d; }
    float ay = a.y; float by = b.y; { double d = by*t; d += ay*s; v.y = (float)d; }
    float az = a.z; { double d = b.z*t; d += az*s; v.z = (float)d; }
    return v;
}

__forceinline void Vec3::SetBlend(const Vec3& a, const Vec3& b, float t)
{
    *this = Blend3_12(a, b, t);
}

// FUNCTION: 0056ba30
void Mtx::LerpBlend(const Mtx* a, const Mtx* b, float t)
{
    v04 = Blend3_0(a->v04, b->v04, t);
    for (int i = 0; i < 3; ++i) {
        rows[i] = Vec3::Blend(a->rows[i], b->rows[i], t);
        cols[i] = Vec3::Blend(a->cols[i], b->cols[i], t);
        axes[i] = Vec3::Blend(a->axes[i], b->axes[i], t);
    }
    v7c = Vec2::Blend(t, a->v7c, b->v7c);
    v84 = Blend2_1(t, a->v84, b->v84);
    f9c = a->f9c*(1.0f - t) + b->f9c*t;
    v8c = Vec2::Blend(t, a->v8c, b->v8c);
    v94 = Blend2_1(t, a->v94, b->v94);
    fa0 = a->fa0*(1.0f - t) + b->fa0*t;
    fa4 = a->fa4*(1.0f - t) + b->fa4*t;
    va8 = Blend3_2(a->va8, b->va8, t);
    vb4 = Blend3_3(a->vb4, b->vb4, t);
    vc0 = Blend3_4(a->vc0, b->vc0, t);
    vcc = Vec3::Blend(a->vcc, b->vcc, t);
    vd8 = Blend2_5(t, a->vd8, b->vd8);
    vf0 = Blend4_6(t, a->vf0, b->vf0);
    ve0 = Blend2_7(t, a->ve0, b->ve0);
    v100 = Blend4_8(t, a->v100, b->v100);
    v128 = Blend3_9(a->v128, b->v128, t);
    f134 = a->f134*(1.0f - t) + b->f134*t;
    ref = t < 0.5f ? a->ref : b->ref;
    v110 = Blend2_10(t, a->v110, b->v110);
    f120 = a->f120*(1.0f - t) + b->f120*t;
    v118 = Blend2_11(t, a->v118, b->v118);
    { f124 = a->f124*(1.0f - t) + G(b->f124)*t; }
    EvalContext ctx;
    memset(&ctx, 0, sizeof(ctx));
    ctx.time = time;
    float av = a->curve ? a->curve->Eval(&ctx) : a->f140;
    float bv = b->curve ? b->curve->Eval(&ctx) : b->f140;
    f13c = a->f13c*(1.0f - t) + b->f13c*t;
    f140 = av*(1.0f - t) + bv*t;
    f144 = a->f144*(1.0f - t) + b->f144*t;
    v148.SetBlend(a->v148, b->v148, t);
}
