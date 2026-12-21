// STATUS: 99.3% _ReadWriteBarrier() before the loops puts the weight stores in place; left: prefetcht0 r scheduled 3 insns early, cmp nRot after the dr/df spills
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <xmmintrin.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern const float g_one;

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;

    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(float t) { x = y = z = w = t; }
    Vec4(const Vec4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    void operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void Blend(const Vec4& v, float t) {
        Vec4 old(*this);
        Vec4 in(v);
        float r[4];
        for (int k = 0; k < 4; k++) r[k] = (&in.x)[k] * t + (&old.x)[k] * (g_one - t);
        *J_(this) = Vec4(r[0], r[1], r[2], r[3]);
    }
};

typedef Vec4 Quat;
extern void Mat4_LoadFourVec4(const Quat&, const Quat&, Quat&,
                              const Quat&, const Quat&, Quat&,
                              const Quat&, const Quat&, Quat&,
                              const Quat&, const Quat&, Quat&, const float&);

struct Event {
    Vec4 a, b;
    int c, d, e, f, g, h;
};

struct Pose {
    int pad[3], nRot, nPos, nScale, nFloat, pad1, nEvents;
    char *base;
    int pad2, rot, pos, scale, floats, events;
};

inline void Prefetch(const void *p) {
    _mm_prefetch((const char*)p, _MM_HINT_T0);
}

// FUNCTION: 004c0b20
void FUN_004c0b20(float t, Pose* dst, const Pose* src) {
    const Quat* r = (const Quat*)(src->base + src->rot);
    const Vec4* p = (const Vec4*)(src->base + src->pos);
    const Vec4* s = (const Vec4*)(src->base + src->scale);
    const float* f = (const float*)(src->base + src->floats);
    const Event* e = (const Event*)(src->base + src->events);
    Prefetch(r);
    Quat* dr = (Quat*)(dst->base + dst->rot);
    Vec4* dp = (Vec4*)(dst->base + dst->pos);
    Vec4* ds = (Vec4*)(dst->base + dst->scale);
    float* df = (float*)(dst->base + dst->floats);
    _mm_prefetch((const char*)dr, _MM_HINT_NTA);
    Vec4 weight(t);
    Event* de = (Event*)(dst->base + dst->events);

    _ReadWriteBarrier();
    // Process each channel in full 128-byte groups.
    for (int i = 0; i < src->nRot; i += 8) {
        Prefetch(dr + i + 8);
        Prefetch(r + i + 8);
        Quat a0(dr[i]), b0(r[i]), a1(dr[i+1]), b1(r[i+1]);
        Quat a2(dr[i+2]), b2(r[i+2]), a3(dr[i+3]), b3(r[i+3]);
        Mat4_LoadFourVec4(a0, b0, dr[i], a1, b1, dr[i+1], a2, b2, dr[i+2], a3, b3, dr[i+3], weight.x);
        Quat a4(dr[i+4]), b4(r[i+4]), a5(dr[i+5]), b5(r[i+5]);
        Quat a6(dr[i+6]), b6(r[i+6]), a7(dr[i+7]), b7(r[i+7]);
        Mat4_LoadFourVec4(a4, b4, dr[i+4], a5, b5, dr[i+5], a6, b6, dr[i+6], a7, b7, dr[i+7], weight.x);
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
            df[i+32-j] = (g_one - t) * df[i+32-j] + f[i+32-j] * t;
            df[i+32-j+1] = (g_one - t) * df[i+32-j+1] + f[i+32-j+1] * t;
            df[i+32-j+2] = (g_one - t) * df[i+32-j+2] + f[i+32-j+2] * t;
            df[i+32-j+3] = (g_one - t) * df[i+32-j+3] + f[i+32-j+3] * t;
        }
    }

    // Append incoming events after the existing ones.
    int i = 0;
    for (; i < src->nEvents - 2; i += 2) {
        Prefetch(e + i + 2);
        Prefetch(de + i + 2);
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
