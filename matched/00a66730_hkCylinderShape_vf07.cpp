// STATUS: 64.5% stock castRay, same size, 22 instruction rows differ, no filler; left: frame 0xf4 (original 0x104, q shares a slot with closest), store/reload of the squared length before the sqrt call, some x87 operand orders and float slots in the cap test
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkCylinderShape::castRay
// DOES: [Physics] Casts a ray against a cylinder collision shape and reports the hit fraction and surface normal of the nearest hit.
#include <math.h>
#include <intrin.h>
typedef float hkReal;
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
    __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a.y * b.z - a.z * b.y; const hkReal ny = a.z * b.x - a.x * b.z; const hkReal nz = a.x * b.y - a.y * b.x; set(nx, ny, nz, 0.0f); }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void mul4(hkReal rs) { const hkReal s = rs; x = s * x; y = s * y; z = s * z; w = s * w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal rs) { const hkReal s = rs; x = a.x + (s * b.x); y = a.y + (s * b.y); z = a.z + (s * b.z); w = a.w + (s * b.w); }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal rt) { const hkReal t = rt; const hkReal s = 1.0f - t; x = t * b.x + s * a.x; y = t * b.y + s * a.y; z = t * b.z + s * a.z; w = t * b.w + s * a.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return (a.x * x) + (a.y * y) + (a.z * z); }
    __forceinline hkReal lengthSquared3() const { return (*this)(0) * (*this)(0) + (*this)(1) * (*this)(1) + (*this)(2) * (*this)(2); }
    __forceinline hkReal length3() const { return hkMath::sqrt(lengthSquared3()); }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = x * x + y * y + z * z; return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsTimer;
struct hkMonitorBool { char m_bool; __forceinline hkMonitorBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool != 0; } };
struct TimerCommand {
    const char* m_commandAndMonitor; unsigned int m_time0; unsigned int m_time1;
    __forceinline void setTime() {
        unsigned int ticks;
        // INLINE ASM: Havok timer
        __asm {
            rdtsc
            mov dword ptr [ticks], eax
        }
        m_time0 = ticks;
    }
};
struct TimerListCommand : TimerCommand { const char* m_nameOfFirstSplit; };
struct hkMonitorStream {
    char* m_start; char* m_end; char* m_capacity; char* m_capacityMinus16;
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tlsTimer); }
    __forceinline char* getEnd() { return m_end; }
    __forceinline hkMonitorBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define HK_TIMER_BEGIN_LIST(NAME1, NAME2) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerListCommand* h = reinterpret_cast<TimerListCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME1; h->m_nameOfFirstSplit = NAME2; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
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
namespace hkLineSegmentUtil {
    void closestPointLineSeg(const hkVector4& p, const hkVector4& a, const hkVector4& b, hkVector4& out);
    void closestPointInfLineInfLine(const hkVector4& a, const hkVector4& dA, const hkVector4& b, const hkVector4& dB,
                                    hkReal& distSq, hkReal& t, hkReal& u, hkVector4& p, hkVector4& q);
}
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
    HK_TIMER("TtrcCylinder");
    hkVector4 vertexA, vertexB;
    hkVector4 hit;
    hkVector4 flat;
    hkVector4 dir;
    {
        hkVector4 padding; padding.setCross(m_perpendicular2, m_perpendicular1);
        padding.mul4(m_radius);
        vertexA.setAdd4(m_vertexA, padding);
        vertexB.setSub4(m_vertexB, padding);
    }
    hkReal radius = m_cylRadius + m_radius;
    {
        hkVector4 closest;
        hkLineSegmentUtil::closestPointLineSeg(input.m_from, vertexA, vertexB, closest);
        hkVector4 d; d.setSub4(input.m_from, closest);
        const hkReal len = d.length3();
        if (len < radius)
        {
            hkVector4 axis; axis.setSub4(vertexB, vertexA);
            hkVector4 da; da.setSub4(input.m_from, vertexA);
            if (da.dot3(axis) > 0.0f)
            {
                da.setSub4(input.m_from, vertexB);
                if (da.dot3(axis) < 0.0f)
                {
                    goto noHit;
                }
            }
        }
    }
    {
        hkReal distSq = HK_REAL_MAX;
        hkReal t, u;
        hkVector4 p, q;
        dir.setSub4(input.m_to, input.m_from);
        hkVector4 axis; axis.setSub4(vertexB, vertexA);
        hkLineSegmentUtil::closestPointInfLineInfLine(input.m_from, dir, vertexA, axis, distSq, t, u, p, q);
        if (distSq > radius * radius) goto noHit;
        const hkReal axisLenSq = axis.lengthSquared3();
        if (axisLenSq > HK_REAL_EPSILON)
        {
            const hkReal height = hkMath::sqrt(axisLenSq);
            hkVector4 n; n = axis; n.mul4(1.0f / height);
            const hkReal dirProj = n.dot3(dir);
            hkReal fraction;
            {
                const hkReal md = -dirProj; flat.setAddMul4(dir, n, md);
                const hkReal& back = hkMath::sqrt(radius * radius - distSq);
                if (flat.lengthSquared3()) { const hkReal li = (1.0f / flat.length3()); const hkReal& q0 = back * li; fraction = t - q0; } else fraction = -1.0f;
            }
            if (fraction >= results.m_hitFraction) goto noHit;
            const hkReal aProj = vertexA.dot3(n);
            hit.setInterpolate4(input.m_from, input.m_to, fraction);
            const hkReal proj = hit.dot3(n) - aProj;
            if (fraction >= 0.0f && proj > 0.0f && proj < height)
            {
                hkVector4 c; c.setInterpolate4(vertexA, vertexB, proj / height);
                hkVector4 normal; normal.setSub4(hit, c);
                normal.normalize3();
                results.m_normal = normal;
                results.m_hitFraction = fraction;
                results.setKey(0xffffffff);
                HK_TIMER("Et");
                return true;
            }
            const hkReal fromProj = input.m_from.dot3(n);
            hkReal sign;
            hkVector4 cap;
            if (fromProj < aProj)
            {
                sign = -1.0f;
                cap = vertexA;
            }
            else
            {
                const hkReal bProj = aProj + height;
                if (fromProj > bProj)
                {
                    sign = 1.0f;
                    cap = vertexB;
                }
                else goto noHit;
            }
            hkVector4 d; d.setSub4(cap, input.m_from);
            const hkReal num = d.dot3(n) * sign * -1.0f;
            if (num < 0.0f) goto noHit;
            const hkReal& den = sign * -1.0f * dirProj;
            if (num >= results.m_hitFraction * den) goto noHit;
            const hkReal& f = num / den;
            hkVector4 e; e.setInterpolate4(input.m_from, input.m_to, f);
            hkVector4 r; r.setSub4(e, cap);
            if (r.lengthSquared3() > radius * radius) goto noHit;
            results.m_normal.setMul4(sign, n);
            results.m_hitFraction = f;
            results.setKey(0xffffffff);
            HK_TIMER("Et");
            return true;
        }
    }
noHit:
    HK_TIMER("Et");
    return false;
}
