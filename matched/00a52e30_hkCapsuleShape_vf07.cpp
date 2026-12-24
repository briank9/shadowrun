// STATUS: 74.3% stock castRay, same size and stack frame, 53 instruction rows differ, no filler; left: x87 operand order only
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkCapsuleShape::castRay
// DOES: [Physics] Casts a ray against a capsule: tests the cylinder part first, then the sphere at the nearer end, and reports the hit fraction and normal.
#include <math.h>
#include <intrin.h>
typedef float hkReal;
namespace hkMath {
  __forceinline hkReal sqrt(const hkReal r) { return hkReal(::sqrtf(r)); }
  __forceinline hkReal sqrtInverse(hkReal r) { return hkReal(1.0f) / ::sqrtf(r); }
  __forceinline hkReal fabs(hkReal r) { return hkReal(::fabs(r)); }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = (a.y * b.z) - (a.z * b.y); const hkReal ny = (a.z * b.x) - (a.x * b.z); const hkReal nz = (a.x * b.y) - (a.y * b.x); set(nx, ny, nz, 0.0f); }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { x = a.x * s; y = a.y * s; z = a.z * s; w = a.w * s; }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, const hkReal& s) { x = a.x + (s * b.x); y = a.y + (s * b.y); z = a.z + (s * b.z); w = a.w + (s * b.w); }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, const hkReal& t) { const hkReal s = 1.0f - t; x = a.x * s + b.x * t; y = a.y * s + b.y * t; z = a.z * s + b.z * t; w = a.w * s + b.w * t; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthSquared3() const { return dot3(*this); }
    __forceinline hkReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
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
struct hkBool {
  char m_bool;
  __forceinline hkBool() {}
  __forceinline hkBool(bool b) { m_bool = (char)b; } __forceinline operator bool() const { return m_bool != 0; }
};
struct hkShapeRayCastInput { hkVector4 m_from; hkVector4 m_to; unsigned m_filterInfo; const void* m_rayShapeCollectionFilter; __forceinline hkShapeRayCastInput() : m_filterInfo(0), m_rayShapeCollectionFilter(0) {} };
struct hkShapeRayCastOutput {
  hkVector4 m_normal; hkReal m_hitFraction; int m_extraInfo; int pad[2]; unsigned m_shapeKeys[8]; int m_shapeKeyIndex;
  __forceinline void setKey(unsigned key) { m_shapeKeys[m_shapeKeyIndex] = key; }
};
void closestPointLineSeg(const hkVector4& A, const hkVector4& B, const hkVector4& C, hkVector4& pt);
void infiniteLineClosestPoints(const hkVector4& A, const hkVector4& dA, const hkVector4& B, const hkVector4& dB,
  hkReal& distSquared, hkReal& t, hkReal& u, hkVector4& p, hkVector4& q);
hkBool castRaySphere(hkReal radius, const hkShapeRayCastInput& input, hkShapeRayCastOutput& results);
struct hkCapsuleShape {
  char pad00[0x10];
  hkReal m_radius;
  hkVector4 m_vertexA;
  hkVector4 m_vertexB;
  __forceinline const hkVector4* getVertices() const { return &m_vertexA; }
  __forceinline const hkVector4& getVertex(int i) const { return getVertices()[i]; }
  hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results) const;
};
// FUNCTION: 00a52e30
hkBool hkCapsuleShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results) const
{
    hkBool hit;
    HK_TIMER("TtrcCaps");
    {
        hkVector4 closest;
        closestPointLineSeg(input.m_from, m_vertexA, (&m_vertexA)[1], closest);
        hkVector4 diff; const hkVector4& c0 = closest; diff.setSub4(input.m_from, c0);
        const hkReal len = diff.length3();
        if (len < m_radius) goto noHit;
    }
    {
        hkReal hitT;
        hkVector4 n;
        hkReal length;
        {
            hkReal u, t;
            hkReal distSq; distSq = 3.40282e+38f;
            hkVector4 dir; dir.setSub4(input.m_to, input.m_from);
            hkVector4 axis; axis.setSub4((&m_vertexA)[1], m_vertexA);
            hkVector4 q, p;
                infiniteLineClosestPoints(input.m_from, dir, m_vertexA, axis, distSq, t, u, p, q);
            if (distSq > m_radius * m_radius) goto noHit;
            {
                hkReal len2 = axis.lengthSquared3();
                if (len2 > 1.1920929e-07f)
                {
                    const hkReal len = hkMath::sqrt(len2); n.setMul4(1.0f / len, axis); length = len;
                }
                else
                {
                    length = 0.0f;
                    n.setZero4();
                }
            }
                        hkVector4 flat; flat.setAddMul4(dir, n, -(n.dot3(dir)));
            distSq = hkMath::sqrt((m_radius * m_radius) - distSq);
            if (flat.lengthSquared3()) { const hkReal& li = flat.lengthInverse3(); hitT = t - hkReal(li * distSq); } else hitT = -1.0f;
        }
        if (hitT >= results.m_hitFraction) goto noHit;
        const hkReal projA = n.dot3(m_vertexA);
        hkVector4 hitPoint; hitPoint.setInterpolate4(input.m_from, input.m_to, hitT);
        const hkReal projHit = n.dot3(hitPoint) - projA;
        if (hitT >= 0.0f && projHit > 0.0f && projHit < length)
        {
            hkVector4 center; center.setInterpolate4(m_vertexA, (&m_vertexA)[1], projHit / length);
            hkVector4 normal; normal.setSub4(hitPoint, center);
            normal.normalize3();
            results.m_normal = normal;
            results.m_hitFraction = hitT;
            results.m_extraInfo = 2;
            const int idx = results.m_shapeKeyIndex; results.m_shapeKeys[idx] = 0xffffffff;
            hit.m_bool = 1; { HK_TIMER("Et"); } return hit;
        }
        {
            hkReal projFrom = n.dot3(input.m_from); projFrom -= projA;
            const hkReal fr = projFrom / length; hkVector4 pt; pt.setInterpolate4(m_vertexA, (&m_vertexA)[1], fr);
            hkVector4 diff; diff.setSub4(input.m_from, pt);
            const hkReal len = diff.length3();
            if (len > m_radius && hitT < 0.0f) goto noHit;
        }
        {
            hkShapeRayCastInput localInput;
            const int index = (projHit <= 0.0f) ? 0 : 1;
            localInput.m_from.setSub4(input.m_from, getVertex(index));
            localInput.m_to.setSub4(input.m_to, getVertex(index));
            if ((castRaySphere(m_radius, localInput, results)).m_bool != 0)
            {
                results.m_extraInfo = index;
                hit.m_bool = 1; { HK_TIMER("Et"); } return hit;
            }
            hit.m_bool = 0; HK_TIMER("Et"); return hit;
        }
    }
noHit:
    hit.m_bool = 0; HK_TIMER("Et"); return hit;
}
