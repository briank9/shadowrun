// STATUS: 99.9% one row left: the first prefetch of the position loop adds its two address registers in the other order
// DOES: [Animation] Adds a pose on top of another one with a weight: rotations are scaled and multiplied on, positions and scales are added, float channels keep the larger value, and events are appended.
// NAME: Pose_AddWeighted (guess)
#include <xmmintrin.h>
#include <math.h>
extern const float g_zero, g_one, g_eps;

inline float AbsF(const float& f) {
    unsigned bits = *(unsigned*)&f & 0x7fffffff;
    return *(float*)&bits;
}
inline float Select(float test, float a, float b) { return test >= g_zero ? a : b; }
inline float MaxWeight(float a, float b) { float d = a - b; return Select(d, a, b); }

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;

    Vec4() {}
    Vec4(const float& a, const float& b, const float& c, const float& d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    Vec4& operator=(const Vec4& v) {
        float a = v.x, b = v.y, c = v.z, d = v.w;
        x = a; y = b; z = c; w = d;
        return *this;
    }
};

// 004beb20 and 004bec70 are the separate copies of these two.
__forceinline Vec4 Splat(float t) { Vec4 r; r.x = r.y = r.z = r.w = t; return r; }
__forceinline Vec4 MulAddV(const Vec4& a, const Vec4& w, const Vec4& b) {
    Vec4 r;
    r.x = a.x * w.x + b.x; r.y = a.y * w.y + b.y; r.z = a.z * w.z + b.z; r.w = a.w * w.w + b.w;
    return r;
}
__forceinline Vec4 MulAdd(const Vec4& a, const Vec4& b, float t) { return MulAddV(a, Splat(t), b); }
__forceinline void AddWeighted(Vec4* dst, const Vec4* src, int i, float t) { Vec4 old(dst[i]); Vec4 in(src[i]); dst[i] = MulAdd(in, old, t); }

struct __declspec(align(16)) Quat {
    float x, y, z, w;

    Quat() {}
    Quat(const float& a, const float& b, const float& c, const float& d) : x(a), y(b), z(c), w(d) {}
    Quat(const Quat& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    Quat& operator=(const Quat& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    static const Quat& Identity() {
        static Quat identity(0.0f, 0.0f, 0.0f, 1.0f);
        return identity;
    }
    const float& operator[](int i) const { return (&x)[i]; }
    __forceinline Quat& operator*=(const Quat& p) {
        *this = Quat((*this)[3] * p.x + (*this)[0] * p.w + (*this)[1] * p.z - (*this)[2] * p.y,
                     (*this)[3] * p.y + (*this)[1] * p.w + (*this)[2] * p.x - (*this)[0] * p.z,
                     (*this)[3] * p.z + (*this)[2] * p.w + (*this)[0] * p.y - (*this)[1] * p.x,
                     (*this)[3] * p.w - (*this)[0] * p.x - (*this)[1] * p.y - (*this)[2] * p.z);
        return *this;
    }
    __forceinline Quat Multiply(const Quat& p) const { Quat r(*this); r *= p; return r; }
    __forceinline Quat operator*(const Quat& p) const { return Multiply(p); }
    float Length() const { return sqrtf(x*x + y*y + z*z + w*w); }
    void Scale(const float& f) { x *= f; y *= f; z *= f; w *= f; }
    __forceinline void Normalize() {
        float length = Length();
        float zero = g_zero;
        float one = g_one;
        if (AbsF(length - zero) <= g_eps) {
            w = one; x = zero; z = zero; y = zero;
        } else {
            Scale(one / length);
        }
    }
    __forceinline Quat& Normal() { Normalize(); return *this; }
};

__forceinline void MaxChannel(float* dst, const float* src, int i, float t) { dst[i] = MaxWeight(dst[i], src[i] * t); }

// 004c0220 interpolates four quaternion pairs with the same weight.
extern void Mat4_LoadFourVec4(const Quat&, const Quat&, Quat&,
                              const Quat&, const Quat&, Quat&,
                              const Quat&, const Quat&, Quat&,
                              const Quat&, const Quat&, Quat&, const float&);

struct Event {
    Vec4 a, b;
    unsigned fields[6];
    Event& operator=(const Event&); // 004be7a0
};

struct Pose {
    int pad[3], nRot, nPos, nScale, nFloat, pad1, nEvents;
    char *base;
    unsigned pad2, rot, pos, scale, floats, events;
    void Append(Event* list, const Event& event) { list[nEvents] = event; ++nEvents; }
};

template<class T> inline void Prefetch(const T* p) { _mm_prefetch((const char*)p, _MM_HINT_T0); }

// FUNCTION: 004c1a00
void FUN_004c1a00(float t, Pose* dst, const Pose* src) {
    Vec4 weight; weight.x = weight.y = weight.z = weight.w = t;
    Quat identity = Quat::Identity();
    const char* rbase = src->base;
    const Quat* r = (const Quat*)(rbase + src->rot);
    // Only the two prefetch pointers are __restrict. That alone swaps the address registers of these prefetches.
    const Quat* __restrict rFirst = r;
    Prefetch(rFirst);
    const Vec4* p = (const Vec4*)(rbase + src->pos);
    const Vec4* s = (const Vec4*)(rbase + src->scale);
    const float* f = (const float*)(rbase + src->floats);
    const Event* e = (const Event*)(rbase + src->events);
    char* wbase = dst->base;
    Quat* dr = (Quat*)(wbase + dst->rot);
    const Quat* __restrict drFirst = dr;
    Prefetch(drFirst);
    Vec4* dp = (Vec4*)(wbase + dst->pos);
    Vec4* ds = (Vec4*)(wbase + dst->scale);
    float* df = (float*)(wbase + dst->floats);
    Event* de = (Event*)(wbase + dst->events);

    // Each of the first four channels is padded to a multiple of 128 bytes.
    // Apply the weighted rotation in two groups of four, then normalize.
    for (int i = 0; i < src->nRot; i += 8) {
        Prefetch(dr + i + 8);
        Prefetch(r + i + 8);
        Quat a0(dr[i]), a1(dr[i + 1]), a2(dr[i + 2]), a3(dr[i + 3]);
        Quat b0(r[i]), b1(r[i + 1]), b2(r[i + 2]), b3(r[i + 3]);
        Quat c0, c1, c2, c3;
        Mat4_LoadFourVec4(identity, b0, c0, identity, b1, c1, identity, b2, c2, identity, b3, c3, weight.x);
        b0 = c0; b1 = c1; b2 = c2; b3 = c3;
        Quat d0 = b0 * a0;
        Quat d1 = b1 * a1;
        Quat d2 = b2 * a2;
        Quat d3 = b3 * a3;
        dr[i] = d0.Normal();
        dr[i + 1] = d1.Normal();
        dr[i + 2] = d2.Normal();
        dr[i + 3] = d3.Normal();
        Quat a4(dr[i + 4]), a5(dr[i + 5]), a6(dr[i + 6]), a7(dr[i + 7]);
        Quat b4(r[i + 4]), b5(r[i + 5]), b6(r[i + 6]), b7(r[i + 7]);
        Quat c4, c5, c6, c7;
        Mat4_LoadFourVec4(identity, b4, c4, identity, b5, c5, identity, b6, c6, identity, b7, c7, weight.x);
        b4 = c4; b5 = c5; b6 = c6; b7 = c7;
        Quat d4 = b4 * a4;
        Quat d5 = b5 * a5;
        Quat d6 = b6 * a6;
        Quat d7 = b7 * a7;
        dr[i + 4] = d4.Normal();
        dr[i + 5] = d5.Normal();
        dr[i + 6] = d6.Normal();
        dr[i + 7] = d7.Normal();
    }

    for (int i = 0; i < src->nPos; i += 8) {
        Prefetch(dp + i + 8);
        Prefetch(p + i + 8);
        for (int j = 0; j < 8; j += 4) {
            AddWeighted(dp, p, i + j, t);
            AddWeighted(dp, p, i + j + 1, t);
            AddWeighted(dp, p, i + j + 2, t);
            AddWeighted(dp, p, i + j + 3, t);
        }
    }

    for (int i = 0; i < src->nScale; i += 8) {
        Prefetch(ds + i + 8);
        Prefetch(s + i + 8);
        for (int j = 0; j < 8; j += 4) {
            AddWeighted(ds, s, i + j, t);
            AddWeighted(ds, s, i + j + 1, t);
            AddWeighted(ds, s, i + j + 2, t);
            AddWeighted(ds, s, i + j + 3, t);
        }
    }

    for (int i = 0; i < src->nFloat; i += 32) {
        Prefetch(df + i + 32);
        Prefetch(f + i + 32);
        for (int j = 0; j < 32; j += 4) {
            MaxChannel(df, f, i + j, t);
            MaxChannel(df, f, i + j + 1, t);
            MaxChannel(df, f, i + j + 2, t);
            MaxChannel(df, f, i + j + 3, t);
        }
    }

    // Append incoming events after the existing ones.
    int i = 0;
    for (; i < src->nEvents - 2; i += 2) {
        Prefetch(de + i + 2);
        Prefetch(e + i + 2);
        dst->Append(de, e[i]);
        dst->Append(de, e[i + 1]);
    }
    for (; i < src->nEvents; ++i) {
        dst->Append(de, e[i]);
    }
}
