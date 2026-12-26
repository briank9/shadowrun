// STATUS: MATCH (identity joins J_(x) = x ? x : x on: d.slowMultiplier)
// FLAGS: /O2 /Gy
// DOES: [Physics] Checks after solving whether a body moves so slowly that it may come to rest: slows it down, stops it, or starts the count again; replaces broken numbers.
// NAME: hkSolver_DeactivateBody
#include <math.h>

namespace hkMath {
    inline float fabs(float r) { return fabsf(r); }
}

struct hkVector4Comparison {
    enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14, MASK_XYZW = 15 };
    int m_mask;
    void setAnd(hkVector4Comparison a, hkVector4Comparison b) { m_mask = b.m_mask & a.m_mask; }
    bool allAreSet(Mask m) const { return (m_mask & m) == m; }
};

struct hkSimdReal { float r; hkSimdReal(float f) : r(f) {} operator float() const { return r; } };
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setAbs4(const hkVector4& v) { x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w); }
    void setMul4(float r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    void addMul4(float r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    void mulX(hkSimdReal s) { x *= s; y *= s; z *= s; w *= s; }
    void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    void mul4a(float s) { x = s * x; y = s * y; z *= s; w *= s; }
    void mul4b(float s) { x *= s; y = s * y; z *= s; w *= s; }
    void setZero4() { x = y = z = w = 0.0f; }
    hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline hkVector4Comparison compareLessThanEqual4(float e) const {
        hkVector4Comparison r;
        r.m_mask = ((x <= e) ? hkVector4Comparison::MASK_X : 0) |
                   ((y <= e) ? hkVector4Comparison::MASK_Y : 0) |
                   ((z <= e) ? hkVector4Comparison::MASK_Z : 0) |
                   ((w <= e) ? hkVector4Comparison::MASK_W : 0);
        return r;
    }
    __forceinline hkVector4Comparison isSmall4() const {
        hkVector4Comparison r;
        r.m_mask = ((x < 1e6) ? hkVector4Comparison::MASK_X : 0) |
                   ((y < 1e6) ? hkVector4Comparison::MASK_Y : 0) |
                   ((z < 1e6) ? hkVector4Comparison::MASK_Z : 0) |
                   ((w < 1e6) ? hkVector4Comparison::MASK_W : 0);
        return r;
    }
    __forceinline hkVector4Comparison isNotNan4() const {
        hkVector4Comparison r;
        const volatile hkVector4& v = *this;
        r.m_mask = ((v.x == v.x) ? hkVector4Comparison::MASK_X : 0) |
                   ((v.y == v.y) ? hkVector4Comparison::MASK_Y : 0) |
                   ((v.z == v.z) ? hkVector4Comparison::MASK_Z : 0) |
                   ((v.w == v.w) ? hkVector4Comparison::MASK_W : 0);
        return r;
    }
};
extern const hkVector4 g_vectorZero;                 // 0x1164200

struct DeactInfo {
    float linFactor;            // +0x00
    float angFactor;            // +0x04
    float slowMultiplier;       // +0x08
    float sleepThreshold;       // +0x0c
    unsigned short steps;       // +0x10
    char pad[0x20 - 0x12];
};

struct SolverInfo {
    float activeThreshold;      // +0x00
    char pad_4[0x64 - 4];
    DeactInfo deact[8];         // +0x64
};

struct Accum {
    unsigned int counter;       // +0x04 (after pad)
};

struct VelAccum {
    int pad_0;
    unsigned int counter;       // +0x04
    int deactClass;             // +0x08
    int pad_c;
    hkVector4 lin;              // +0x10
    hkVector4 ang;              // +0x20
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00c0aae0
void Math_ComputeAabbExtents(const SolverInfo* info, VelAccum* a)
{
    const DeactInfo& d = info->deact[a->deactClass];
    hkVector4 absAng;
    hkVector4 absLin;
    absLin.setAbs4(a->lin);
    absAng.setAbs4(a->ang);
    hkVector4 v; v.setMul4(d.linFactor, absLin);
    v.addMul4(d.angFactor, absAng);
    float thr = info->activeThreshold;
    {
        hkVector4Comparison c0 = absLin.isSmall4();
        hkVector4Comparison c1 = absAng.isSmall4();
        hkVector4Comparison c; c.setAnd(c0, c1);
        hkVector4Comparison n = a->lin.isNotNan4();
        n.setAnd(n, a->ang.isNotNan4());
        c.setAnd(c, n);
        if (!c.allAreSet(hkVector4Comparison::MASK_XYZ)) {
            a->lin = g_vectorZero;
            a->ang = g_vectorZero;
        }
    }
    if (v.compareLessThanEqual4(thr).allAreSet(hkVector4Comparison::MASK_XYZ)) {
        if (v.compareLessThanEqual4(d.sleepThreshold).allAreSet(hkVector4Comparison::MASK_XYZ)) {
            if (a->counter > 0) a->counter--;
            a->ang.setZero4();
            a->lin.setZero4();
            return;
        }
        a->ang.mulX(J_(d.slowMultiplier));
        a->lin.mul4(d.slowMultiplier);
    }
    a->counter = d.steps;
}
