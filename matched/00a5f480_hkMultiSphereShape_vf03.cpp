// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Casts a ray against a shape made of several spheres and reports every sphere hit, nearest first.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
// NOTE: castRayMultiSphere (00a5f1a0) and getClosestHit (00a5eb70) must be visible: they get static register arguments.
#include <math.h>
namespace hkMath { __forceinline float sqrt(float r) { return ::sqrtf(r); } }
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;
struct hkBool { char m_bool; __forceinline hkBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool != 0; } };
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
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tlsMonitorStream); }
    __forceinline char* getEnd() { return m_end; }
    __forceinline hkBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define HK_TIMER_BEGIN_LIST(NAME1, NAME2) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerListCommand* h = reinterpret_cast<TimerListCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME1; h->m_nameOfFirstSplit = NAME2; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a(0) - b(0); y = a(1) - b(1); z = a(2) - b(2); w = a(3) - b(3); }
    __forceinline void mul4(hkReal r) { (*this)(0) *= r; (*this)(1) *= r; (*this)(2) *= r; (*this)(3) *= r; }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
        const hkReal s = 1.0f - t;
        (*this)(0) = s * a(0) + t * b(0); (*this)(1) = s * a(1) + t * b(1); (*this)(2) = s * a(2) + t * b(2); (*this)(3) = s * a(3) + t * b(3);
    }
};
struct hkShapeRayCastInput {
    hkVector4 m_from;            // 0x00
    hkVector4 m_to;              // 0x10
};
struct hkShapeRayCastOutput {
    hkVector4 m_normal;          // 0x00
    hkReal m_hitFraction;        // 0x10
    int m_extraInfo;             // 0x14
    int m_pad[2];
    int m_shapeKeys[8];          // 0x20
    int m_shapeKeyIndex;         // 0x40
  __forceinline hkShapeRayCastOutput() { reset(); }
  __forceinline void reset() { m_hitFraction = 1.0f; m_extraInfo = -1; m_shapeKeyIndex = 0; m_shapeKeys[0] = -1; }
};
static __declspec(noinline) int castRayMultiSphere(const hkShapeRayCastInput& input, const hkVector4* spheres, int numSpheres, int* hitIndices, hkReal* hitFractions)
{
  HK_TIMER("TtrcMultiSpher")
  int numHits = 0;
  for (int i = 0; i < numSpheres; i++)
  {
    hkVector4 to = input.m_to;
    to.setSub4(to, spheres[i]);
    hkVector4 from = input.m_from;
    from.setSub4(from, spheres[i]);
    hkVector4 dir; dir.setSub4(to, from);
    const hkReal b = 2.0f * dir.dot3(from);
    if (b >= 0.0f) continue;
    const hkReal a = dir.lengthSquared3();
    const hkReal l2 = from.lengthSquared3(); const hkReal r2 = spheres[i].w * spheres[i].w; const hkReal c = l2 - r2;
    const hkReal disc = b * b - 4.0f * a * c;
    if (disc <= 0.0f) continue;
    hkReal t = -b - hkMath::sqrt(disc); t *= 0.5f;
    if (t >= a) continue;
    if (t < 0.0f) continue;
    hitFractions[numHits] = t / a;
    hitIndices[numHits] = i;
    numHits++;
  }
  HK_TIMER("Et")
  return numHits;
}
static __declspec(noinline) int hkMultiSphereShape_getClosestHit(const hkVector4* spheres, const hkReal* fractions, const int* indices, int numHits, const hkShapeRayCastInput& input, hkShapeRayCastOutput& results)
{
    hkReal bestFraction = results.m_hitFraction;
    int best = -1;
    for (int i = 0; i < numHits; ++i)
    {
        if (fractions[i] < bestFraction)
        {
            bestFraction = fractions[i];
            best = i;
        }
    }
    if (best == -1) return -1;
    results.m_shapeKeys[results.m_shapeKeyIndex] = -1;
    const int index = indices[best];
    results.m_hitFraction = bestFraction;
    hkVector4 to; to.setSub4(input.m_to, spheres[index]);
    hkVector4 from; from.setSub4(input.m_from, spheres[index]);
    results.m_normal.setInterpolate4(from, to, bestFraction);
    const hkReal invRadius = 1.0f / spheres[index](3);
    results.m_extraInfo = index;
    results.m_normal.mul4(invRadius);
    return best;
}
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkTransform { hkMatrix3 m_rotation; hkVector4 m_translation; };
__forceinline void rotdir(hkVector4& d, const hkMatrix3& r, const hkVector4& v)
{
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  d(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
  d(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
  d(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
  d(3) = 0;
}
struct hkCdBody { const void* m_shape; unsigned m_shapeKey; const hkTransform* m_motion; const hkCdBody* m_parent; };
struct hkRayHitCollector { virtual void addRayHit(const hkCdBody& cdBody, const hkShapeRayCastOutput& hitInfo) = 0; hkReal m_earlyOutHitFraction; };
struct hkMultiSphereShape {
    char pad0[0x10];
    int m_numSpheres;            // 0x10
    hkVector4 m_spheres[8];      // 0x20
    void castRayWithCollector(const hkShapeRayCastInput& input, const hkCdBody& cdBody, hkRayHitCollector& collector) const;
    void castRay(bool* hit, const hkShapeRayCastInput& input, hkShapeRayCastOutput& results);
};
void hkMultiSphereShape::castRay(bool* hit, const hkShapeRayCastInput& input, hkShapeRayCastOutput& results)
{
    int indices[8];
    hkReal fractions[8];
    int numHits = castRayMultiSphere(input, m_spheres, m_numSpheres, indices, fractions);
    *hit = hkMultiSphereShape_getClosestHit(m_spheres, fractions, indices, numHits, input, results) != -1;
}
// FUNCTION: 00a5f480
void hkMultiSphereShape::castRayWithCollector(const hkShapeRayCastInput& input, const hkCdBody& cdBody, hkRayHitCollector& collector) const
{
  int indices[8];
  hkReal fractions[8];
  int numHits = castRayMultiSphere(input, m_spheres, m_numSpheres, indices, fractions);
  hkShapeRayCastOutput results;
  while (numHits)
  {
    results.reset();
    const int hit = hkMultiSphereShape_getClosestHit(m_spheres, fractions, indices, numHits, input, results);
    rotdir(results.m_normal, cdBody.m_motion->m_rotation, results.m_normal);
    collector.addRayHit(cdBody, results);
    numHits--; fractions[hit] = fractions[numHits]; indices[hit] = indices[numHits];
  }
}
