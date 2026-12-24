// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkpTriangleShape::castRay
// DOES: [Physics] Casts a ray against a triangle collision shape and reports the hit fraction and the surface normal facing the ray start.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
#include <math.h>
#include <intrin.h>

typedef float hkReal;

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
        const hkReal nx = a(1) * b(2) - a(2) * b(1);
        const hkReal ny = a(2) * b(0) - a(0) * b(2);
        const hkReal nz = a(0) * b(1) - a(1) * b(0);
        x = nx; y = ny; z = nz; w = 0;
    }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
        const hkReal r = t; const hkReal s = 1.0f - r;
        x = s * a.x + r * b.x; y = s * a.y + r * b.y; z = s * a.z + r * b.z; w = s * a.w + r * b.w;
    }
    __forceinline void mul4(hkReal s) { x = x * s; y = y * s; z = z * s; w = w * s; }
    __forceinline hkReal dot3(const hkVector4& a) const { return (a.x * x) + (a.y * y) + (a.z * z); }
    __forceinline hkReal lengthSquared3() const { return dot3(*this); }
    __forceinline hkReal lengthInverse3() const { const hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b8f8;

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
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(DAT_0195b8f8); }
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

// FUNCTION: 00a54c50
hkBool hkTriangleShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results) const
{
    HK_TIMER("TtrcTriangle");

    const hkVector4& vA = m_vertexA; const hkVector4& vB = m_vertexB; const hkVector4& vC = m_vertexC;
    hkVector4 normal;
    {
        hkVector4 eB; eB.setSub4(vB, vA);
        hkVector4 eC; eC.setSub4(vC, vA);
        hkVector4 nn; nn.setCross(eB, eC); normal = nn;
    }
    hkReal distOrig = normal.dot3(input.m_from); const hkReal planeDist = vA.dot3(normal); distOrig -= planeDist;
    const hkVector4& to = input.m_to; hkReal distEnd = to.dot3(normal) - planeDist;
    if (distOrig * distEnd >= 0.0f && (distOrig != 0.0f || distEnd == 0.0f))
    {
        HK_TIMER("Et");
        return false;
    }

    {
        const hkReal denom = distOrig - distEnd; const hkReal fraction = distOrig / denom;
        if (fraction < results.m_hitFraction)
        {
            const hkReal lenSq = (normal.y * normal.y) + (normal.x * normal.x) + (normal.z * normal.z); const hkReal tolerance = -1.0e-4f * lenSq;
            hkVector4 hitPoint; hitPoint.setInterpolate4(input.m_from, input.m_to, fraction);

            hkVector4 a; a.setSub4(vA, hitPoint);
            hkVector4 b; b.setSub4(vB, hitPoint);
            hkVector4 c0; c0.setCross(a, b);
            if (normal.dot3(*&c0) >= tolerance)
            {
            hkVector4 c; c.setSub4(vC, hitPoint);
            hkVector4 c1; c1.setCross(b, c);
            if (normal.dot3(c1) >= tolerance)
            {
            hkVector4 c2; c2.setCross(c, a);
            if (normal.dot3(c2) >= tolerance)
            {
                results.m_hitFraction = fraction;
                if (distOrig > 0.0f) results.m_normal = normal;
                else { results.m_normal.setNeg4(normal); }
                { hkVector4& n = results.m_normal; n.normalize3(); }
                results.setKey(0xffffffff);
                HK_TIMER("Et");
                return true;
            }
            }}
        }
    }
    HK_TIMER("Et");
    return false;
}
