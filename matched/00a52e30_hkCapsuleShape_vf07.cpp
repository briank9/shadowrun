// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkCapsuleShape::castRay
// DOES: [Physics] Casts a ray against a capsule: tests the cylinder part first, then the sphere at the nearer end, and reports the hit fraction and normal.
#include <math.h>
#define BK distSq
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setZero4() { x = y = (*this)(2) = w = 0; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkSimdReal rt) { hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this; d(0) = s * a(0) + t * b(0); d(1) = s * a(1) + t * b(1); d(2) = s * a(2) + t * b(2); d(3) = s * a(3) + t * b(3); }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkSimdReal lengthSquared3() const { return this->dot3(*this); }
  __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = ((*this)(0) * (*this)(0)) + ((*this)(1) * (*this)(1)) + ((*this)(2) * (*this)(2)); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void normalize3() { this->mul4(this->lengthInverse3()); }
  __forceinline hkSimdReal normalizeWithLength3() { hkReal len = this->length3(); this->mul4((1.0f) / len); return len; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkSimdReal r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  __forceinline hkSimdReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
};
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
template<class T> struct hkPadSpu {
  T m_storage;
  __forceinline hkPadSpu() {}
  __forceinline hkPadSpu(T v) : m_storage(v) {}
  __forceinline void operator=(T v) { m_storage = v; }
  __forceinline T val() const { return m_storage; }
  __forceinline operator T() const { return val(); }
};
template<class T> struct hkThreadLocalData { unsigned long m_slot; __forceinline T getData() const { return (T)(unsigned long)TlsGetValue(m_slot); } };
struct hkBool {
  char m_bool;
  __forceinline hkBool() {}
  __forceinline hkBool(bool b) { m_bool = static_cast<char>(b); }
  __forceinline operator bool() const { return m_bool != 0; }
};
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
struct hkMonitorStream;
extern hkThreadLocalData<hkMonitorStream*> g_monitorStream;
struct hkMonitorStream {
  hkPadSpu<char*> m_start; hkPadSpu<char*> m_end; hkPadSpu<char*> m_capacity; hkPadSpu<char*> m_capacityMinus16;
  static __forceinline hkMonitorStream& getInstance() { return *g_monitorStream.getData(); }
  __forceinline char* getEnd() { return m_end.val(); }
  __forceinline char* getCapacityMinus16() { return m_capacityMinus16.val(); }
  __forceinline hkBool memoryAvailable() { return getEnd() < getCapacityMinus16(); }
  __forceinline void setEnd(char* p) { m_end = p; }
};
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
struct TimerScope { __forceinline ~TimerScope() { HK_TIMER("Et"); } };
#define HK_TIME_CODE_BLOCK(NAME) HK_TIMER(NAME); TimerScope timeBlock
struct hkShapeRayCastInput { hkVector4 m_from; hkVector4 m_to; unsigned m_filterInfo; const void* m_rayShapeCollectionFilter; __forceinline hkShapeRayCastInput() : m_filterInfo(0), m_rayShapeCollectionFilter(0) {} };
struct hkShapeRayCastOutput {
  hkVector4 m_normal; hkReal m_hitFraction; int m_extraInfo; int pad[2]; unsigned m_shapeKeys[8]; int m_shapeKeyIndex;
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
    HK_TIME_CODE_BLOCK("TtrcCapsule");
    {
        hkVector4 closest;
        closestPointLineSeg(input.m_from, m_vertexA, (&m_vertexA)[1], closest);
        hkVector4 diff; diff.setSub4(input.m_from, closest);
        hkReal len = hkMath::sqrt(diff.lengthSquared3()); if (len < m_radius) goto noHit;
    }
    {
        hkVector4 n; hkReal length; hkReal hitT;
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
                    n = axis; length = n.normalizeWithLength3();
                }
                else
                {
                    length = 0.0f; n.setZero4();
                }
            }
                        hkVector4 flat; flat.setAddMul4(dir, n, -hkReal(dir.dot3(n)));
            distSq = hkMath::sqrt((m_radius * m_radius) - distSq);
            if (flat.lengthSquared3()) { const hkReal& li = flat.lengthInverse3(); hitT = t - hkReal(li * BK); } else hitT = -1.0f;
        }
        if (hitT >= results.m_hitFraction) goto noHit;
        const hkReal projA = n.dot3(m_vertexA);
        hkVector4 hitPoint; hitPoint.setInterpolate4(input.m_from, input.m_to, hitT);
        const hkReal ph = n.dot3(hitPoint); const hkReal projHit = ph - projA;
        if (hitT >= 0.0f && projHit > 0.0f && projHit < length)
        {
            hkVector4 center; center.setInterpolate4(m_vertexA, (&m_vertexA)[1], projHit / length);
            hkVector4 normal; normal.setSub4(hitPoint, center); normal.normalize3(); results.m_normal = normal;
            results.m_hitFraction = hitT;
            results.m_extraInfo = 2;
            const int idx = results.m_shapeKeyIndex; results.m_shapeKeys[idx] = 0xffffffff;
            return true; 
        }
        {
            const hkReal pf = n.dot3(input.m_from); const hkReal projFrom = pf - projA;
            hkVector4 pt; const hkReal fr = projFrom / length; pt.setInterpolate4(m_vertexA, (&m_vertexA)[1], fr);
            hkVector4 diff; diff.setSub4(input.m_from, pt);
            const hkReal len = diff.length3(); if (len > m_radius && hitT < 0.0f) goto noHit;
        }
        {
            hkShapeRayCastInput localInput;
            const int index = (projHit <= 0.0f) ? 0 : 1;
            localInput.m_from.setSub4(input.m_from, getVertex(index));
            localInput.m_to.setSub4(input.m_to, getVertex(index));
            if ((castRaySphere(m_radius, localInput, results)).m_bool != 0)
            {
                results.m_extraInfo = index;
                return true; 
            }
            return false;
        }
    }
noHit:
    return false;
}
