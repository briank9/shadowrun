// STATUS: 19.3% whole castRay in stock Havok form, 14 instruction rows and the stack frame (0x114, should be 0x104) differ; one missing 8-byte store/load of the squared length shifts the rest
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NOTE: no-code knobs: one copy of the vector helpers per call site (member, operator() or index form of the same access), J_() self-joins, if (0) ExtUse(&lo) in the timer
// DOES: [Physics] Casts a ray against a cylinder collision shape and reports the hit fraction and surface normal of the nearest hit.
#include <math.h>
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#define HK_REAL_MAX 3.40282e+38f
#define HK_REAL_EPSILON 1.192092896e-07f

struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) { m_bool = (char)b; }
};

namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;

    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkVector4& operator=(const hkVector4& a) { (*this)(0) = a(0); (*this)(1) = a(1); (*this)(2) = a(2); (*this)(3) = a(3); return *this; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal nx = a(1) * b(2) - a(2) * b(1);
        const hkReal ny = a(2) * b(0) - a(0) * b(2);
        const hkReal nz = a(0) * b(1) - a(1) * b(0);
        (*this)(0) = nx; (*this)(1) = ny; (*this)(2) = nz; (*this)(3) = 0.0f;
    }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { (*this)(0) = s * a(0); (*this)(1) = s * a(1); (*this)(2) = s * a(2); (*this)(3) = s * a(3); }
    __forceinline void mul4(hkReal s) { (*this)(0) *= s; (*this)(1) *= s; (*this)(2) *= s; (*this)(3) *= s; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b(0); (*this)(1) = a(1) - b(1); (*this)(2) = a(2) - b(2); (*this)(3) = a(3) - b(3); }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal s) { (*this)(0) = a(0) + s * b(0); (*this)(1) = a(1) + s * b(1); (*this)(2) = a(2) + s * b(2); (*this)(3) = a(3) + s * b(3); }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
        const hkReal s = 1.0f - t;
        (*this)(0) = s * a(0) + t * b(0); (*this)(1) = s * a(1) + t * b(1); (*this)(2) = s * a(2) + t * b(2); (*this)(3) = s * a(3) + t * b(3);
    }
    __forceinline hkReal dot3(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
    __forceinline hkReal lengthSquared3() const { return (*this)(0) * (*this)(0) + (*this)(1) * (*this)(1) + (*this)(2) * (*this)(2); }
    __forceinline void setCross_0(const hkVector4& a, const hkVector4& b) { const hkReal n0 = a(1) * b(2) - a(2) * b(1); const hkReal n1 = a(2) * b(0) - b(2) * a(0); const hkReal n2 = a(0) * b(1) - a(1) * b(0); (*this)(0) = n0; (*this)(1) = n1; (*this)(2) = n2; (*this)(3) = 0.0f; }
    __forceinline void mul4_0(hkReal s) { (*this)(0) *= s; (*this)(1) *= s; (*this)(2) *= s; (*this)(3) *= s; }
    __forceinline void setAdd4_0(const hkVector4& a, const hkVector4& b) { J_(this)->x = J_(&a)->x + J_(&b)->x; J_(this)->y = J_(&a)->y + J_(&b)->y; J_(this)->z = J_(&a)->z + J_(&b)->z; J_(this)->w = J_(&a)->w + b.w; }
    __forceinline void setSub4_0(const hkVector4& a, const hkVector4& b) { (&x)[0] = (&a.x)[0] - (&b.x)[0]; (&x)[1] = (&a.x)[1] - (&b.x)[1]; (&x)[2] = (&a.x)[2] - (&b.x)[2]; (&x)[3] = (&a.x)[3] - (&b.x)[3]; }
    __forceinline void setSub4_1(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b(0); (*this)(1) = a(1) - b(1); (*this)(2) = a(2) - b(2); (*this)(3) = a(3) - b(3); }
    __forceinline hkReal lengthSquared3_N0() const { return (*this)(0) * (*this)(0) + (*this)(1) * (*this)(1) + (*this)(2) * (*this)(2); }
    __forceinline void setSub4_2(const hkVector4& a, const hkVector4& b) { (&x)[0] = (&a.x)[0] - (&b.x)[0]; (&x)[1] = (&a.x)[1] - (&b.x)[1]; (&x)[2] = (&a.x)[2] - (&b.x)[2]; (&x)[3] = (&a.x)[3] - b(3); }
    __forceinline void setSub4_3(const hkVector4& a, const hkVector4& b) { J_(this)->x = a(0) - b(0); (*this)(1) = a(1) - b(1); (*this)(2) = a(2) - b(2); (*this)(3) = a(3) - b(3); }
    __forceinline hkReal dot3_0(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
    __forceinline void setSub4_4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline hkReal dot3_1(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
    __forceinline void setSub4_5(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b(0); (&x)[1] = a(1) - b(1); (*this)(2) = a(2) - b(2); (*this)(3) = a(3) - b(3); }
    __forceinline void setSub4_6(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline hkReal lengthSquared3_1() const { return x * x + y * y + z * (*this)(2); }
    __forceinline void setMul4_0(hkReal s, const hkVector4& a) { (*this)(0) = s * a(0); (*this)(1) = s * a(1); (*this)(2) = s * a(2); (*this)(3) = s * a(3); }
    __forceinline hkReal dot3_2(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setAddMul4_0(const hkVector4& a, const hkVector4& b, hkReal s) { (&x)[0] = (&a.x)[0] + s * (&b.x)[0]; (&x)[1] = (&a.x)[1] + s * (&b.x)[1]; (&x)[2] = (&a.x)[2] + s * (&b.x)[2]; (&x)[3] = (&a.x)[3] + s * (&b.x)[3]; }
    __forceinline hkReal dot3_3(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
    __forceinline void setInterpolate4_0(const hkVector4& a, const hkVector4& b, hkReal t) { const hkReal s = 1.0f - t; J_(this)->x = s * J_(&a)->x + t * J_(&b)->x; J_(this)->y = s * J_(&a)->y + t * J_(&b)->y; J_(this)->z = s * J_(&a)->z + t * J_(&b)->z; J_(this)->w = s * J_(&a)->w + t * J_(&b)->w; }
    __forceinline hkReal dot3_4(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
    __forceinline void setInterpolate4_1(const hkVector4& a, const hkVector4& b, hkReal t) { const hkReal s = 1.0f - t; (&x)[0] = s * (&a.x)[0] + t * (&b.x)[0]; (&x)[1] = s * (&a.x)[1] + t * (&b.x)[1]; (&x)[2] = s * (&a.x)[2] + t * (&b.x)[2]; (&x)[3] = s * (&a.x)[3] + t * (&b.x)[3]; }
    __forceinline void setSub4_7(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline hkReal lengthSquared3_N1() const { return (*this)(0) * (*this)(0) + (*this)(1) * (*this)(1) + (*this)(2) * (*this)(2); }
    __forceinline void mul4_N1(hkReal s) { (*this)(0) *= s; (*this)(1) *= s; (*this)(2) *= s; (*this)(3) *= s; }
    __forceinline hkReal dot3_5(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setSub4_8(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b(0); (*this)(1) = a(1) - b(1); (*this)(2) = a(2) - b(2); (*this)(3) = a(3) - b(3); }
    __forceinline hkReal dot3_6(const hkVector4& a) const { return a(0) * (*this)(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
    __forceinline void setInterpolate4_2(const hkVector4& a, const hkVector4& b, hkReal t) { const hkReal s = 1.0f - t; (*this)(0) = s * a(0) + t * b(0); (&x)[1] = s * a(1) + t * b(1); (*this)(2) = s * a(2) + t * b(2); (*this)(3) = s * a(3) + t * b(3); }
    __forceinline void setSub4_9(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b(0); (*this)(1) = a(1) - b(1); (*this)(2) = a(2) - b(2); (*this)(3) = a(3) - b(3); }
    __forceinline hkReal lengthSquared3_3() const { return (*this)(0) * (*this)(0) + (*this)(1) * (*this)(1) + (*this)(2) * (*this)(2); }
    __forceinline void setMul4_1(hkReal s, const hkVector4& a) { (*this)(0) = s * a(0); (*this)(1) = s * a(1); (*this)(2) = s * a(2); (*this)(3) = s * a(3); }
    __forceinline hkReal length3_0() const { return hkMath::sqrt(lengthSquared3_N0()); }
    __forceinline hkReal lengthInverse3_1() const { hkReal l2 = lengthSquared3_N1(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3_1() { mul4_N1(lengthInverse3_1()); }
    __forceinline hkReal length3() const { return hkMath::sqrt(lengthSquared3()); }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsTimer;
void ExtUse(unsigned*);

struct hkTimerStream {
    int pad0;
    unsigned* m_cur;
    int pad8;
    unsigned* m_end;
};

static __forceinline void hkTimerEvent(const char* name) {
    unsigned lo;
    if (0) ExtUse(&lo);
    hkTimerStream* s = (hkTimerStream*)TlsGetValue(g_tlsTimer);
    unsigned* cur = s->m_cur;
    if (cur < s->m_end) {
        cur[0] = (unsigned)name;
        _ReadWriteBarrier();
        lo = (unsigned)__rdtsc();
        _ReadWriteBarrier();
        cur[1] = lo;
        s->m_cur = cur + 3;
    }
}

struct hkShapeRayCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
};

struct hkShapeRayCastOutput {
    hkVector4 m_normal;
    hkReal m_hitFraction;
    int m_extraInfo;
    int pad[2];
    unsigned m_shapeKeys[8];
    int m_shapeKeyIndex;
    __forceinline void setKey(unsigned key) { int i = m_shapeKeyIndex; m_shapeKeys[i] = key; }
};

namespace hkLineSegmentUtil {
    void closestPointLineSeg(const hkVector4& p, const hkVector4& a, const hkVector4& b, hkVector4& out);
    void closestPointInfLineInfLine(const hkVector4& a, const hkVector4& dA, const hkVector4& b, const hkVector4& dB,
                                    hkReal& distSq, hkReal& t, hkReal& u, hkVector4& p, hkVector4& q);
}

static __forceinline void sqrtTo(hkReal& o, hkReal v) { o = hkMath::sqrt(v); }
static __forceinline void sqrtInvTo(hkReal& o, hkReal v) { o = hkMath::sqrtInverse(v); }
static __forceinline void lenSqTo(hkReal& o, const hkVector4& v) { o = v.lengthSquared3(); }
static __forceinline void copyTo(hkReal& o, const hkReal& v) { o = v; }
static __forceinline void sqrtInvIn(hkReal& x) { x = hkMath::sqrtInverse(x); }
static __forceinline void sqrtIn(hkReal& x) { x = hkMath::sqrt(x); }
struct hkCylinderShape {
    char pad00[0x10];
    hkReal m_radius;
    hkReal m_cylRadius;
    char pad18[8];
    hkVector4 m_vertexA;
    hkVector4 m_vertexB;
    hkVector4 m_perpendicular1;
    hkVector4 m_perpendicular2;
    hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results) const;
};

// FUNCTION: 00a66730
hkBool hkCylinderShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results) const
{
    hkTimerEvent("TtrcCylinder");

    hkVector4 vertexA, vertexB;
    hkVector4 closest;
    {
        hkVector4 padding;
        padding.setCross_0(m_perpendicular2, m_perpendicular1);
        padding.mul4_0(m_radius);
        vertexA.setAdd4_0(m_vertexA, padding);
        vertexB.setSub4_0(m_vertexB, padding);
    }
 const hkReal& dda_0 = m_radius; const hkReal& dda_1 = m_radius; const hkReal& dda_2 = m_radius;
    hkReal radius = m_cylRadius + m_radius;

    {
        hkLineSegmentUtil::closestPointLineSeg(input.m_from, vertexA, vertexB, closest);
        hkReal len;
        { hkVector4 d; d.setSub4_1(input.m_from, closest); len = d.length3_0(); }
        if (len < radius)
        {
            hkVector4 axis; axis.setSub4_2(vertexB, vertexA);
            hkVector4 da; da.setSub4_3(input.m_from, vertexA);
            if (da.dot3_0(axis) > 0.0f)
            {
                da.setSub4_4(input.m_from, vertexB);
                if (da.dot3_1(axis) < 0.0f)
                    goto noHit;
            }
        }
    }
    {
        
        hkReal distSq = HK_REAL_MAX;
        hkReal t, u;
        hkVector4 p, q;
        hkVector4 dir; dir.setSub4_5(input.m_to, input.m_from);
        hkVector4 axis; axis.setSub4_6(vertexB, vertexA);
        {
            hkLineSegmentUtil::closestPointInfLineInfLine(input.m_from, dir, vertexA, axis, distSq, t, u, p, q);
        }
        if (distSq > radius * radius) goto noHit;
        hkReal axisLenSq = axis.lengthSquared3_1();
        if (axisLenSq > HK_REAL_EPSILON)
        {
            
            hkReal height = hkMath::sqrt(axisLenSq);
            hkVector4 n; n.setMul4_0(1.0f / height, axis);
            hkReal dirProj = n.dot3_2(dir);
            hkReal fraction;
            {
                hkVector4 flat; flat.setAddMul4_0(dir, n, -dirProj);

hkReal back0; sqrtTo(back0, radius * radius - distSq); hkReal& back = back0;
hkReal l20; lenSqTo(l20, flat); hkReal& l2 = l20;
if (l2 != 0.0f) { l2 = hkMath::sqrtInverse(l2); fraction = t - (hkReal)(l2 * back); } else fraction = -1.0f;
            }
            if (fraction >= results.m_hitFraction) goto noHit;

            
            hkReal aProj = vertexA.dot3_3(n);
            hkVector4 hit; hit.setInterpolate4_0(input.m_from, input.m_to, fraction);
            hkReal proj = hit.dot3_4(n) - aProj;
            if (fraction >= 0.0f && proj > 0.0f && proj < height)
            {
                hkVector4 c; c.setInterpolate4_1(vertexA, vertexB, proj / height);
                hkVector4 normal; normal.setSub4_7(hit, c);
                
                normal.normalize3_1();
                int idx = results.m_shapeKeyIndex;
                results.m_normal = normal;
                results.m_hitFraction = fraction;
                results.m_shapeKeys[idx] = 0xffffffff;
                hkTimerEvent("Et");
                return true;
            }

            hkReal fromProj = input.m_from.dot3_5(n);
            const hkReal& ddg_0 = fromProj; const hkReal& ddg_1 = fromProj; const hkReal& ddg_2 = fromProj; const hkReal& ddg_3 = fromProj; const hkReal& ddg_4 = fromProj; const hkReal& ddg_5 = fromProj; const hkReal& ddg_6 = fromProj;
            hkReal sign;
            hkVector4 cap;
            if (fromProj < aProj)
            {
                sign = -1.0f;
                cap = vertexA;
            }
            else
            {
                hkReal bProj = aProj + height;
                if (bProj < fromProj)
                {
                    sign = 1.0f;
                    cap = vertexB;
                }
                else goto noHit;
            }

            hkVector4 d; d.setSub4_8(cap, input.m_from);
            hkReal num = d.dot3_6(n) * sign * -1.0f;
            if (num < 0.0f) goto noHit;
            hkReal den = sign * -1.0f * dirProj;
            if (num >= results.m_hitFraction * den) goto noHit;
            
            hkReal f = num / den;
            d.setInterpolate4_2(input.m_from, input.m_to, f);
            hkVector4 r; r.setSub4_9(d, cap);
            if (r.lengthSquared3_3() > radius * radius) goto noHit;
            {
                int idx = results.m_shapeKeyIndex;
                results.m_normal.setMul4_1(sign, n);
                results.m_hitFraction = f;
                results.m_shapeKeys[idx] = 0xffffffff;
                hkTimerEvent("Et");
                return true;
            }
        }
    }
noHit:
    hkTimerEvent("Et");
    return false;
}
