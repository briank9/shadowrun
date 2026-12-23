// STATUS: 80.4% whole castRay in stock form, same size; x87 stack order of the normal differs in the squared length and the three edge tests, plus a few operand roles
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NOTE: J_() self-joins and the double copies of the normal only steer x87 operand order; if (0) ExtUse(&lo) emits no code
// DOES: [Physics] Casts a ray against a triangle collision shape and reports the hit fraction and the surface normal facing the ray start.
#include <math.h>
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }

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
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal nx = a.y * b.z - a.z * b.y;
        const hkReal ny = a.z * b.x - a.x * b.z;
        const hkReal nz = a.x * b.y - a.y * b.x;
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
        const hkReal s = 1.0f - t;
        x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a.z + t * b.z; w = s * a.w + t * b.w;
    }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal lengthSquared3N() const { return (*this)(0) * (*this)(0) + (*this)(1) * (*this)(1) + (*this)(2) * (*this)(2); }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b8f8;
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
    hkTimerStream* s = (hkTimerStream*)TlsGetValue(DAT_0195b8f8);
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
    __forceinline void setKey(unsigned key) { m_shapeKeys[m_shapeKeyIndex] = key; }
};

struct hkTriangleShape {
    char pad00[0x10];
    hkReal m_radius;
    char pad14[0xc];
    hkVector4 m_vertexA;
    hkVector4 m_vertexB;
    hkVector4 m_vertexC;
    hkVector4 m_extrusion;
    hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results) const;
};

static __forceinline hkReal sq3(double a, double b, double c) { return hkReal(a * a + b * b + c * c); }
// FUNCTION: 00a54c50
hkBool hkTriangleShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results) const
{
    hkTimerEvent("TtrcTriangle");

    hkVector4 normal;
    {
        hkVector4 eB; eB.setSub4(m_vertexB, m_vertexA);
        hkVector4 eC; eC.setSub4(m_vertexC, m_vertexA);
        normal.setCross(eB, eC);
    }
    const hkVector4& N = normal; const hkVector4& V = m_vertexA; const hkReal planeDist = J_(&N.x)[0] * V.x + J_(&N.y)[0] * J_(&V.y)[0] + N.z * J_(&V.z)[0];
    const hkVector4& F = input.m_from; hkReal distOrig = F.x * N.x + F.y * N.y + J_(&F.z)[0] * J_(&N.z)[0]; distOrig -= planeDist;
    const hkVector4& T = input.m_to; hkReal distEnd = T.x * N.x + T.y * N.y + J_(&T.z)[0] * N.z; distEnd -= planeDist;
    if (distOrig * distEnd >= 0.0f)
    {
        if (!(distOrig == 0.0f && distEnd != 0.0f))
        {
            hkTimerEvent("Et");
            return false;
        }
    }

    {
        const hkReal denom = distOrig - distEnd; const hkReal fraction = distOrig / denom;
        if (fraction < results.m_hitFraction)
        {
            const double nx = N.x, ny = N.y, nz = N.z; const hkReal lenSq = sq3(nx, ny, nz); const hkReal tolerance = lenSq * -1.0e-4f;
            hkVector4 hitPoint; hitPoint.setInterpolate4(input.m_from, input.m_to, fraction);

            hkVector4 a; a.setSub4(m_vertexA, hitPoint);
            hkVector4 b; b.setSub4(m_vertexB, hitPoint);
            hkVector4 c0; c0.setCross(a, b);
            if (c0.dot3(normal) >= tolerance)
            {
            hkVector4 c; c.setSub4(m_vertexC, hitPoint);
            hkVector4 c1; c1.setCross(b, c);
            if (c1.dot3(normal) >= tolerance)
            {
            hkVector4 c2; c2.setCross(c, a);
            if (c2.dot3(normal) >= tolerance)
            {
                results.m_hitFraction = fraction;
                if (distOrig > 0.0f) results.m_normal = normal;
                else results.m_normal.setNeg4(normal);
                results.m_normal.normalize3();
                results.setKey(0xffffffff);
                hkTimerEvent("Et");
                return true;
            }
            }}
        }
    }
noHit:
    hkTimerEvent("Et");
    return false;
}
