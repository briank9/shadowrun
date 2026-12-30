// STATUS: 99.7% 16 rows left (8 of them are only the static identity address): identity load order in the prologue (3), one sum in d0 (4), one prefetch address order (1)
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
inline float MaxWeight(float a, float b) { return Select(a - b, a, b); }

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;

    Vec4() {}
    Vec4(const float& a, const float& b, const float& c, const float& d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& v) { *this = v; }
    Vec4& operator=(const Vec4& v) {
        float a = v.x, b = v.y, c = v.z, d = v.w;
        x = a; y = b; z = c; w = d;
        return *this;
    }
};

inline float MulAddF(const float& a, const float& b, const float& t) { float r = a * t + b; return r; }
__forceinline Vec4 MulAdd(const Vec4& a, const Vec4& b, float t) {
    return Vec4(MulAddF(a.x, b.x, t), MulAddF(a.y, b.y, t), MulAddF(a.z, b.z, t), MulAddF(a.w, b.w, t));
}

__forceinline Vec4 Splat(float t) { Vec4 r; r.x = r.y = r.z = r.w = t; return r; }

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
    float Length() const { return sqrtf(x*x + y*y + z*z + w*w); }
    __forceinline Quat& operator*=(const Quat& p) {
        *this = Quat((*this)[3] * p.x + (*this)[0] * p.w + (*this)[1] * p.z - (*this)[2] * p.y,
                     (*this)[3] * p.y + (*this)[1] * p.w + (*this)[2] * p.x - (*this)[0] * p.z,
                     (*this)[3] * p.z + (*this)[2] * p.w + (*this)[0] * p.y - (*this)[1] * p.x,
                     (*this)[3] * p.w - (*this)[0] * p.x - (*this)[1] * p.y - (*this)[2] * p.z);
        return *this;
    }
    __forceinline Quat Multiply(const Quat& p) const { Quat r(*this); r *= p; return r; }
    __forceinline Quat operator*(const Quat& p) const { return Multiply(p); }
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
    Vec4 weight(Splat(t));
    const Quat& idRef = Quat::Identity();
    const char* rbase = src->base;
    const Quat* r = (const Quat*)(rbase + src->rot);
    Prefetch(r);
    const Vec4* p = (const Vec4*)(rbase + src->pos);
    const Vec4* s = (const Vec4*)(rbase + src->scale);
    const float* f = (const float*)(rbase + src->floats);
    const Event* e = (const Event*)(rbase + src->events);
    char* wbase = dst->base;
    Quat* dr = (Quat*)(wbase + dst->rot);
    Prefetch(dr);
    {
    Vec4* dp = (Vec4*)(wbase + dst->pos);
    Vec4* ds = (Vec4*)(wbase + dst->scale);
    float* df = (float*)(wbase + dst->floats);
    Quat identity = idRef;
    Event* de = (Event*)(wbase + dst->events);

    // Each of the first four channels is padded to a multiple of 128 bytes.
    // Apply the weighted rotation in two groups of four, then normalize.
    for (int i = 0; i < src->nRot; i += 8) {
        Prefetch(dr + i + 8);
        Prefetch(r + i + 8);
        Quat a0(dr[i]), a1(dr[i+1]), a2(dr[i+2]), a3(dr[i+3]);
        Quat b0(r[i]), b1(r[i+1]), b2(r[i+2]), b3(r[i+3]);
        Quat c0, c1, c2, c3;
        Mat4_LoadFourVec4(identity, b0, c0, identity, b1, c1, identity, b2, c2, identity, b3, c3, weight.x);
        b0 = c0; b1 = c1; b2 = c2; b3 = c3;
        Quat d0 = b0 * a0;
        Quat d1 = b1 * a1;
        Quat d2 = b2 * a2;
        Quat d3 = b3 * a3;
        dr[i] = d0.Normal();
        dr[i+1] = d1.Normal();
        dr[i+2] = d2.Normal();
        dr[i+3] = d3.Normal();
        Quat a4(dr[i+4]), a5(dr[i+5]), a6(dr[i+6]), a7(dr[i+7]);
        Quat b4(r[i+4]), b5(r[i+5]), b6(r[i+6]), b7(r[i+7]);
        Quat c4, c5, c6, c7;
        Mat4_LoadFourVec4(identity, b4, c4, identity, b5, c5, identity, b6, c6, identity, b7, c7, weight.x);
        b4 = c4; b5 = c5; b6 = c6; b7 = c7;
        Quat d4 = b4 * a4;
        Quat d5 = b5 * a5;
        Quat d6 = b6 * a6;
        Quat d7 = b7 * a7;
        dr[i+4] = d4.Normal();
        dr[i+5] = d5.Normal();
        dr[i+6] = d6.Normal();
        dr[i+7] = d7.Normal();
    }

    for (int i = 0; i < src->nPos; i += 8) {
        Prefetch(dp + i + 8);
        Prefetch(p + i + 8);
        for (int j = 8; j > 0; j -= 4) {
            Vec4 x0(dp[i + 8 - j]); Vec4 y0(p[i + 8 - j]); dp[i + 8 - j] = MulAdd(y0, x0, t);
            Vec4 x1(dp[i + 8 - j + 1]); Vec4 y1(p[i + 8 - j + 1]); dp[i + 8 - j + 1] = MulAdd(y1, x1, t);
            Vec4 x2(dp[i + 8 - j + 2]); Vec4 y2(p[i + 8 - j + 2]); dp[i + 8 - j + 2] = MulAdd(y2, x2, t);
            Vec4 x3(dp[i + 8 - j + 3]); Vec4 y3(p[i + 8 - j + 3]); dp[i + 8 - j + 3] = MulAdd(y3, x3, t);
        }
    }

    for (int i = 0; i < src->nScale; i += 8) {
        Prefetch(ds + i + 8);
        Prefetch(s + i + 8);
        for (int j = 0; j < 8; j += 4) {
            const int k0 = i + j, k1 = i + j + 1, k2 = i + j + 2, k3 = i + j + 3;
            Vec4 x0(ds[k0]); Vec4 y0(s[k0]); ds[k0] = MulAdd(y0, x0, t);
            Vec4 x1(ds[k1]); Vec4 y1(s[k1]); ds[k1] = MulAdd(y1, x1, t);
            Vec4 x2(ds[k2]); Vec4 y2(s[k2]); ds[k2] = MulAdd(y2, x2, t);
            Vec4 x3(ds[k3]); Vec4 y3(s[k3]); ds[k3] = MulAdd(y3, x3, t);
        }
    }

    for (int i = 0; i < src->nFloat; i += 32) {
        Prefetch(df + i + 32);
        Prefetch(f + i + 32);
        for (int j = 32; j > 0; j -= 4) {
            const int k0 = i+32-j, k1 = i+32-j+1, k2 = i+32-j+2, k3 = i+32-j+3;
            df[k0] = MaxWeight(df[k0], f[k0] * t);
            df[k1] = MaxWeight(df[k1], f[k1] * t);
            df[k2] = MaxWeight(df[k2], f[k2] * t);
            df[k3] = MaxWeight(df[k3], f[k3] * t);
        }
    }

    // Append incoming events after the existing ones.
    int i = 0;
    for (; i < src->nEvents - 2; i += 2) {
        Prefetch(de + i + 2);
        Prefetch(e + i + 2);
        dst->Append(de, e[i]);
        dst->Append(de, e[i+1]);
    }
    for (; i < src->nEvents; ++i) {
        dst->Append(de, e[i]);
    }
 }
}
