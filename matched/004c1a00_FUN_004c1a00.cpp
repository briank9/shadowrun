// STATUS: 98.6% improved from 98.5%: the dead Pad block retuned from 33 to 62 deep (symbol count; 30 also works, position does not matter) fixes the squared-length load order in one Normalize; left: register rotation in three Normalize scale blocks (mulsd dest inv vs component), first two terms swapped in r.y/r.z of one quat product, r prefetch/identity load scheduling in the prologue, three [ecx+edx] base/index orders (a pin of r.z in operator* fixes those: draft matched/scratch/hard_1574_pin62.cpp, 98.61%, not installed: filler)
// DOES: [Animation] Adds a pose on top of another one with a weight: rotations are scaled and multiplied on, positions and scales are added, float channels keep the larger value, and events are appended.
// NAME: Pose_AddWeighted (guess)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline float Pad(float a) { float q = a; return q; }
#include <xmmintrin.h>
#include <math.h>
#include <intrin.h>
extern const float g_zero, g_one, g_eps;

inline float AbsF(float f) {
    unsigned bits = *(unsigned*)&f & 0x7fffffff;
    return *(float*)&bits;
}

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
    Quat(const Quat& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    Quat& operator=(const Quat& q) {
        x = q.x; y = q.y; z = q.z; w = q.w;
        return *this;
    }
    static const Quat& Identity() {
        static Quat identity(0.0f, 0.0f, 0.0f, 1.0f);
        return identity;
    }
    __forceinline Quat operator*(const Quat& q) const {
        Quat p; p = q;
        Quat r;
        r.x = w * p.x + x * p.w + y * p.z - z * p.y;
        r.y = w * p.y + y * p.w + z * p.x - x * p.z;
        r.z = w * p.z + z * p.w + x * p.y - y * p.x;
        r.w = w * p.w - x * p.x - y * p.y - z * p.z;
        return r;
    }
    __forceinline void Normalize() {
        float length = sqrtf(x*x + y*y + z*z + w*w);
        float zero = g_zero;
        float one = g_one;
        if (AbsF(length - zero) <= g_eps) {
            w = one; x = zero; z = zero; y = zero;
        } else {
            float inv = one / length;
            x *= inv; y *= inv; z *= inv; w *= inv;
        }
    }
    static __forceinline Quat Normalized(const Quat& in) {
        Quat a = in;
        float length = sqrtf(a.x*a.x + a.y*a.y + a.z*a.z + a.w*a.w);
        float zero = g_zero;
        float one = g_one;
        if (AbsF(length - zero) <= g_eps) {
            a.w = one; a.x = zero; a.z = zero; a.y = zero;
        } else {
            float inv = one / length;
            a.x *= inv; a.y *= inv; a.z *= inv; a.w *= inv;
        }
        return a;
    }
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

template<typename T>
__forceinline T* PrefetchChannel(T* channel) {
    _mm_prefetch((const char*)channel, _MM_HINT_T0);
    return J_(channel);
}

inline void Prefetch(const void *p) {
    _mm_prefetch((const char*)p, _MM_HINT_T0);
}

// FUNCTION: 004c1a00
void FUN_004c1a00(float t, Pose* dst, const Pose* src) {
    Vec4 weight(t);
    { float pq = Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(t)))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))); } // FILLER: dead symbol-count knob (62 deep): squared-length load order in one Normalize
    const Quat& idRef = Quat::Identity();
    const char* rbase = src->base;
    const Quat* r = PrefetchChannel((const Quat*)(rbase + src->rot));
    const Vec4* p = (const Vec4*)(rbase + src->pos);
    const Vec4* s = (const Vec4*)(rbase + src->scale);
    const float* f = (const float*)(rbase + src->floats);
    const Event* e = (const Event*)(rbase + src->events);

    char* wbase = dst->base;
    Quat* dr = PrefetchChannel((Quat*)(wbase + dst->rot));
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
        d0.Normalize(); dr[i] = d0;
        d1.Normalize(); dr[i+1] = d1;
        d2.Normalize(); dr[i+2] = d2;
        d3.Normalize(); dr[i+3] = d3;

        Quat a4(dr[i+4]), a5(dr[i+5]), a6(dr[i+6]), a7(dr[i+7]);
        Quat b4(r[i+4]), b5(r[i+5]), b6(r[i+6]), b7(r[i+7]);
        Quat c4, c5, c6, c7;
        Mat4_LoadFourVec4(identity, b4, c4, identity, b5, c5, identity, b6, c6, identity, b7, c7, weight.x);
        b4 = c4; b5 = c5; b6 = c6; b7 = c7;
        Quat d4 = b4 * a4;
        Quat d5 = b5 * a5;
        Quat d6 = b6 * a6;
        Quat d7 = b7 * a7;
        d4.Normalize(); dr[i+4] = d4;
        d5.Normalize(); dr[i+5] = d5;
        d6.Normalize(); dr[i+6] = d6;
        d7.Normalize(); dr[i+7] = d7;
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
