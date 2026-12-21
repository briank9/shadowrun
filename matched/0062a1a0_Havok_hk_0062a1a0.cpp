// STATUS: 94.9% (rewrite from asm + knobs join; schedule/register choices left)
// FUNCTION: 0x0062a1a0
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <math.h>

#define D(x) ((double)(x))

struct Vec3 {
    float x, y, z;
    bool NearEqual(const Vec3& o, const Vec3& tol) const;
};
struct Vec3I : Vec3 {
    Vec3I(float a, float b, float c) { x = a; y = b; z = c; }
};
struct Angles {
    float pitch, yaw, distance;
    Angles& FromVector(const Vec3&);
};
struct Angle {
    float value;
    Angle& Normalize();
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        float nx = (float)(D(J_(J_(a.y))) * D(b.z) - D(a.z) * D(b.y));
        float ny = (float)(D(a.z) * D(b.x) - D(a.x) * D(b.z));
        float nz = (float)(D(a.x) * D(b.y) - D(a.y) * D(b.x));
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline float lengthSquared3() const {
        return (float)(D(x) * D(x) + D(y) * D(y) + D(z) * D(z));
    }
    __forceinline void mul4(float s) {
        x = (float)(D(x) * D(s)); y = (float)(D(y) * D(s)); z = (float)(D(z) * D(s)); w = (float)(D(w) * D(s));
    }
    __forceinline void normalize3() {
        float l = lengthSquared3();
        float inv;
        if (l != 0.0f) inv = (float)(1.0 / D((float)sqrt(D(l))));
        else inv = 0.0f;
        mul4(inv);
    }
    void setMul3Transpose(const float* m, const hkVector4& b);
    void setMul3(const float* m, const hkVector4& b);
};
struct __declspec(align(16)) Rot {
    hkVector4 c0, c1, c2;
};

extern "C" void __cdecl Vec3_Copy(Vec3* dst, const void* src);
extern const float g_zero;

struct Body {
    float dt;          // 0x00
    float pad04[3];
    hkVector4 up;      // 0x10
    hkVector4 side;    // 0x20
    hkVector4 fwd;     // 0x30
    hkVector4 pos;     // 0x40
    hkVector4 vel;     // 0x50
    float maxDist;     // 0x60
    float pad64[3];
    hkVector4 target;  // 0x70
};

extern unsigned int s_zaGuard;
extern Angles s_zeroAngles;
static inline const Vec3& Tol() {
    static Vec3I t(1e-4f, 1e-4f, 1e-4f);
    return t;
}
static inline const Vec3& ZeroVec() {
    static Vec3I z(g_zero, g_zero, g_zero);
    return z;
}

void Havok_hk_0062a1a0(Body* b, hkVector4* out, hkVector4* lv, float scale, unsigned int unused, char useAngles, char* active) {
    float tmp;
    float neg;
    float t, maxD;
    t = (float)(D(b->dt) * 30.0);
    if (t > 1.0f) t = 1.0f;
    maxD = b->maxDist;

    hkVector4 n;
    n.setCross(b->up, b->side);
    if (n.lengthSquared3() < 1.1920928955078125e-7f) return;
    n.normalize3();
    hkVector4 r;
    r.setCross(n, b->fwd);
    hkVector4 sv;
    sv.setCross(r, b->fwd);
    r.normalize3();
    sv.normalize3();
    Rot R;
    R.c0.x = r.x; R.c0.y = r.y; R.c0.z = r.z; R.c0.w = r.w;
    R.c1.x = sv.x; R.c1.y = sv.y; R.c1.z = sv.z; R.c1.w = sv.w;
    R.c2.x = b->fwd.x; R.c2.y = b->fwd.y; R.c2.z = b->fwd.z; R.c2.w = b->fwd.w;
    lv->setMul3Transpose(&R.c0.x, b->vel);

    float m = (float)(D((float)fabs(D(lv->x))) * D((float)fabs(D(scale))));
    if (D(maxD) < D(m)) maxD = m;

    if (useAngles) {
        Vec3 A;
        const hkVector4& pos = b->pos;
        Vec3_Copy(&A, &pos);
        Vec3 B;
        Vec3_Copy(&B, lv);
        Vec3 C;
        C.x = B.x; C.y = B.y; C.z = B.z;
        float lenB = (float)sqrt(D((float)(D(lv->x) * D(lv->x) + D(lv->y) * D(lv->y) + D(lv->z) * D(lv->z))));
        float lenA = (float)sqrt(D((float)(D(pos.x) * D(pos.x) + D(pos.y) * D(pos.y) + D(pos.z) * D(pos.z))));
        unsigned int g = s_zaGuard;
        if (!(g & 1)) { g |= 1; s_zaGuard = g; s_zeroAngles.pitch = g_zero; s_zeroAngles.yaw = g_zero; s_zeroAngles.distance = g_zero; }
        Angles angA;
        angA.pitch = s_zeroAngles.pitch; angA.yaw = s_zeroAngles.yaw; angA.distance = s_zeroAngles.distance;
        if (!A.NearEqual(ZeroVec(), Tol())) angA.FromVector(A);
        if (!(g & 1)) { g |= 1; s_zaGuard = g; s_zeroAngles.pitch = g_zero; s_zeroAngles.yaw = g_zero; s_zeroAngles.distance = g_zero; }
        Angles angC;
        angC.pitch = s_zeroAngles.pitch; angC.yaw = s_zeroAngles.yaw; angC.distance = s_zeroAngles.distance;
        if (!C.NearEqual(ZeroVec(), Tol())) angC.FromVector(C);
        float ya = angA.yaw;
        float yc = angC.yaw;
        tmp = (float)(D(ya) - D(yc));
        ((Angle*)&tmp)->Normalize();
        const float* p;
        if (tmp > 0.0f) p = &tmp;
        else { float& n = *(float*)&neg; n = -tmp; p = &n; }
        float ad = *p;
        float dl = (float)fabs(D((float)(D(lenA) - D(lenB))));
        float v2 = (float)(D(b->vel.x) * D(b->vel.x) + D(b->vel.y) * D(b->vel.y) + D(b->vel.z) * D(b->vel.z));
        if (*active) {
            if (D(v2) < D(0.1f) && D(dl) < D(0.1f)) *active = 0;
            else if (D(ad) > D(1.7453292f) || dl > 2.0f) *active = 0;
        } else {
            if (D(v2) < D(0.1f) && D(dl) < D(0.1f)) *active = 0;
            else if (D(0.08726646f) > D(ad) && dl < 2.0f) *active = 1;
        }
        if (*active) {
            t = 1.0f;
            maxD = 0.53333336f;
        }
    }

    hkVector4 d;
    d.x = (float)(D(b->pos.x) - D(b->target.x));
    d.y = (float)(D(b->pos.y) - D(b->target.y));
    d.z = (float)(D(b->pos.z) - D(b->target.z));
    d.w = (float)(D(b->pos.w) - D(b->target.w));
    d.setMul3(&R.c0.x, d);
    hkVector4 e;
    e.x = (float)(D(b->vel.x) - D(d.x));
    e.y = (float)(D(b->vel.y) - D(d.y));
    e.z = (float)(D(b->vel.z) - D(d.z));
    e.w = (float)(D(b->vel.w) - D(d.w));
    tmp = e.z;
    float lim = (float)(D(maxD) / D(t));
    if (D(tmp) > D(lim)) *(volatile float*)&tmp = lim;
    else {
        float nl = -lim;
        if (D(tmp) < D(nl)) *(volatile float*)&tmp = nl;
    }
    e.z = 0.0f;
    if (D(e.lengthSquared3()) * D(t) > D(maxD) * D(maxD)) {
        e.normalize3();
        e.mul4(lim);
    }
    d.x = (float)(D(e.x) * D(t) + D(d.x));
    d.y = (float)(D(e.y) * D(t) + D(d.y));
    d.z = (float)(D(tmp) * D(t) + D(d.z));
    d.w = (float)(D(e.w) * D(t) + D(d.w));
    out->setMul3Transpose(&R.c0.x, d);

    if (useAngles && *active) {
        float o2 = out->lengthSquared3();
        if (o2 > 0.01f) {
            float len = (float)sqrt(D(lv->lengthSquared3()));
            out->normalize3();
            out->mul4(len);
        }
    }
    out->x = (float)(D(out->x) + D(b->target.x));
    out->y = (float)(D(b->target.y) + D(out->y));
    out->z = (float)(D(b->target.z) + D(out->z));
    out->w = (float)(D(b->target.w) + D(out->w));
}
