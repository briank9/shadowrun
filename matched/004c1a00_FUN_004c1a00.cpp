// STATUS: 99.5% 30 rows left (34 before; 8 of them are only the static identity address): b0.Assign(Quat(c0)) fixed the swapped first two terms of r.y/r.z in d0 = b0 * a0. Left: prefetch/identity order in the prologue, mulsd roles in two Normalize blocks, two register pairs in the second group
// DOES: [Animation] Adds a pose on top of another one with a weight: rotations are scaled and multiplied on, positions and scales are added, float channels keep the larger value, and events are appended.
// NAME: Pose_AddWeighted (guess)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <xmmintrin.h>
#include <math.h>
#include <intrin.h>
extern const float g_zero, g_one, g_eps;

inline float AbsF(float f) {
    unsigned bits = *(unsigned*)&f & 0x7fffffff;
    return *(float*)&bits;
}

inline bool Near(float a, float b, float e) { return AbsF(a - b) <= e; }
inline float MaxWeight(float a, float b) {
    float delta = a - b;
    return delta >= g_zero ? a : b;
}

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;

    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(float t) { x = y = z = w = t; }
    Vec4(const Vec4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    Vec4& operator=(const Vec4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    void Blend(const Vec4& v, float t) {
        Vec4 old(*this);
        Vec4 in(v);
        // FILLER: J_ (from the older version) gives the [edx+ecx] order of the last channel; no natural form found yet
        *J_(this) = Vec4(in.x * t + old.x,
                     in.y * t + old.y,
                     in.z * t + old.z,
                     in.w * t + old.w);
    }
};

struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat(const Quat& q) { *this = q; }
    Quat& operator=(const Quat& q) {
        x = q.x; y = q.y; z = q.z; w = q.w;
        return *this;
    }
    static const Quat& Identity() {
        static Quat identity(0.0f, 0.0f, 0.0f, 1.0f);
        return identity;
    }
    const float& operator[](int i) const { return (&x)[i]; }
    void Assign(const Quat& q) { *this = q; }
    float Length() const { return sqrtf(x*x + y*y + z*z + w*w); }
    Quat& operator*=(float f) { x *= f; y *= f; z *= f; w *= f; return *this; }
    __forceinline Quat operator*(const Quat& q) const {
        Quat p = q;
        Quat r;
        r.x = (*this)[3] * p.x + (*this)[0] * p.w + (*this)[1] * p.z - (*this)[2] * p.y;
        r.y = (*this)[3] * p.y + (*this)[1] * p.w + (*this)[2] * p.x - (*this)[0] * p.z;
        r.z = (*this)[3] * p.z + (*this)[2] * p.w + (*this)[0] * p.y - (*this)[1] * p.x;
        r.w = (*this)[3] * p.w - (*this)[0] * p.x - (*this)[1] * p.y - (*this)[2] * p.z;
        return r;
    }
    __forceinline void Normalize() {
        float length = Length();
        float zero = g_zero;
        float one = g_one;
        if (Near(length, zero, g_eps)) {
            w = one; x = zero; z = zero; y = zero;
        } else {
            float inv = one / length;
            *this *= inv;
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
};

inline void Prefetch(const void *p) {
    _mm_prefetch((const char*)p, _MM_HINT_T0);
}

template<typename T>
__forceinline T* PrefetchChannel(T* channel) {
    Prefetch(channel);
    return channel;
}


// FUNCTION: 004c1a00
void FUN_004c1a00(float t, Pose* dst, const Pose* src) {
    Vec4 weight(t);
    const Quat& idRef = Quat::Identity();
    const char* rbase = src->base;
    const Quat* r = PrefetchChannel((const Quat*)(rbase + src->rot));
    const Vec4* p = (const Vec4*)(rbase + src->pos);
    const Vec4* s = (const Vec4*)(rbase + src->scale);
    const float* f = (const float*)(rbase + src->floats);
    const Event* e = (const Event*)(rbase + src->events);

    char* wbase = dst->base;
    Quat* dr = PrefetchChannel((Quat*)(wbase + dst->rot));
    { Vec4* dp = (Vec4*)(wbase + dst->pos);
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
        b0.Assign(Quat(c0)); b1.Assign(c1); b2.Assign(c2); b3.Assign(c3); // the extra copy for b0 alone orders w*p.y before y*p.w (and w*p.z before z*p.w) in d0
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
        b4.Assign(c4); b5.Assign(c5); b6.Assign(c6); b7.Assign(c7);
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
            dp[i+8-j].Blend(p[i+8-j], t);
            dp[i+8-j+1].Blend(p[i+8-j+1], t);
            dp[i+8-j+2].Blend(p[i+8-j+2], t);
            dp[i+8-j+3].Blend(p[i+8-j+3], t);
        }
    }

    for (int i = 0; i < src->nScale; i += 8) {
        Prefetch(ds + i + 8);
        Prefetch(s + i + 8);
        for (int j = 8; j > 0; j -= 4) {
            ds[i+8-j].Blend(s[i+8-j], t);
            ds[i+8-j+1].Blend(s[i+8-j+1], t);
            ds[i+8-j+2].Blend(s[i+8-j+2], t);
            ds[i+8-j+3].Blend(s[i+8-j+3], t);
        }
    }

    for (int i = 0; i < src->nFloat; i += 32) {
        Prefetch(df + i + 32);
        Prefetch(f + i + 32);
        for (int j = 32; j > 0; j -= 4) {
            df[i+32-j] = MaxWeight(df[i+32-j], f[i+32-j] * t);
            df[i+32-j+1] = MaxWeight(df[i+32-j+1], f[i+32-j+1] * t);
            df[i+32-j+2] = MaxWeight(df[i+32-j+2], f[i+32-j+2] * t);
            df[i+32-j+3] = MaxWeight(df[i+32-j+3], f[i+32-j+3] * t);
        }
    }

    // Append incoming events after the existing ones.
    int i = 0;
    for (; i < src->nEvents - 2; i += 2) {
        Prefetch(de + i + 2);
        Prefetch(e + i + 2);
        de[dst->nEvents] = e[i];
        ++dst->nEvents;
        de[dst->nEvents] = e[i+1];
        ++dst->nEvents;
    }
    for (; i < src->nEvents; ++i) {
        de[dst->nEvents] = e[i];
        ++dst->nEvents;
    }
 }
}
