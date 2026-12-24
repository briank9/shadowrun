// STATUS: MATCH
// DOES: [Physics] Works out a character's new velocity from its input: builds the ground frame from surface normal and heading, limits the change of velocity to the allowed acceleration, and while turning sharply can keep the wanted speed.
// NAME: Character_ComputeMovement (same math as Havok's calculateMovement, with a game-specific turn check)
// D() widens to double before the compare or product; the plain float form selects cvtps2pd instead of cvtss2sd here.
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
    __declspec(noalias) Angles& FromVector(const Vec3&);
};
struct Angle {
    float value;
    Angle(float v) : value(v) {}
    Angle& Normalize();
};
static __forceinline float AbsF(float v) { const float* p; float n; if (v > 0.0f) p = &v; else { n = -v; p = &n; } return *p; }
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline float X() const { return x; } __forceinline float Y() const { return y; } __forceinline float Z() const { return z; } __forceinline float W() const { return w; }
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { float nx = a.y * b.z - a.z * b.y; float ny = a.z * b.x - a.x * b.z; float nz = a.x * b.y - a.y * b.x; x = nx; y = ny; z = nz; w = 0.0f; }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void scaleSet(float s) { set(x * s, y * s, z * s, w * s); }
    __forceinline void normalize3() { float l = lengthSquared3(); float inv; if (l != 0.0f) inv = (float)(1.0 / (float)sqrt(l)); else inv = 0.0f; scaleSet(inv); }
    __forceinline void scale(float s) { x = x * s; y = y * s; z = z * s; w = w * s; }
    __forceinline void scaleByValue(float s) { x = X() * s; y = Y() * s; z = Z() * s; w = W() * s; }
    __forceinline float lengthSquaredByValue() const { return X() * X() + Y() * Y() + Z() * Z(); }
    __forceinline void normalizeInPlace() { float l = lengthSquared3(); float inv; if (l != 0.0f) inv = (float)(1.0 / (float)sqrt(l)); else inv = 0.0f; scale(inv); }
    __forceinline void normalizeByValue() { float l = lengthSquaredByValue(); float inv; if (l != 0.0f) inv = (float)(1.0 / (float)sqrt(l)); else inv = 0.0f; scaleByValue(inv); }
    __forceinline void setSub(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void add(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void addMul2(const hkVector4& a, float s) { x = a.x * s + x; y = a.y * s + y; z = a.z * s + z; w = a.w * s + w; }
    void setMul3Transpose(const float* m, const hkVector4& b);
    void setMul3(const float* m, const hkVector4& b);
};
struct __declspec(align(16)) Rot {
    hkVector4 c0, c1, c2;
    __forceinline void setCols(const hkVector4& a, const hkVector4& b, const hkVector4& c) { c0.x = a.x; c0.y = a.y; c0.z = a.z; c0.w = a.w; c1.x = b.x; c1.y = b.y; c1.z = b.z; c1.w = b.w; c2.x = c.x; c2.y = c.y; c2.z = c.z; c2.w = c.w; }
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

// FUNCTION: 0x0062a1a0
void Havok_hk_0062a1a0(Body* b, hkVector4* out, hkVector4* lv, float scale, unsigned int unused, char useAngles, char* active) {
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
    R.setCols(r, sv, b->fwd);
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
        float ang;
        {
            Angle d(angA.yaw - angC.yaw);
            d.Normalize();
            ang = d.value;
        }
        float ad = AbsF(ang);
        float dl = (float)fabs(D((float)(D(lenA) - D(lenB))));
        float v2 = (float)(D(b->vel.x) * D(b->vel.x) + D(b->vel.y) * D(b->vel.y) + D(b->vel.z) * D(b->vel.z));
        if (*active) {
            if (D(v2) < D(0.1f) && D(dl) < D(0.1f)) *active = 0;
            else if (D(ad) > 100.0 * 0.017453292f || dl > 2.0f) *active = 0;
        } else {
            if (D(v2) < D(0.1f) && D(dl) < D(0.1f)) *active = 0;
            else if (5.0 * 0.017453292f > D(ad) && dl < 2.0f) *active = 1;
        }
        if (*active) {
            t = 1.0f;
            maxD = 0.53333336f;
        }
    }

    hkVector4 d;
    d.x = b->pos.x - b->target.x; d.y = b->pos.y - b->target.y; d.z = b->pos.z - b->target.z; d.w = b->pos.w - b->target.w;
    d.setMul3(&R.c0.x, d);
    hkVector4 e;
    e.setSub(b->vel, d);
    float tmp = e.z;
    float lim = (float)((maxD) / (t));
    if ((tmp) > (lim)) tmp = lim;
    else {
        float nl = -lim;
        if ((tmp) < (nl)) tmp = nl;
    }
    e.z = 0.0f;
    if ((e.lengthSquared3()) * (t) > (maxD) * (maxD)) {
        e.normalizeInPlace();
        e.scale(lim);
    }
    e.z = tmp; d.addMul2(e, t);
    out->setMul3Transpose(&R.c0.x, d);

    if (useAngles && *active) {
        float o2 = out->lengthSquaredByValue();
        if (o2 > 0.01f) {
            float len = (float)sqrt((lv->lengthSquared3()));
            out->normalizeByValue();
            out->scale(len);
        }
    }
    out->add(b->target);
}
