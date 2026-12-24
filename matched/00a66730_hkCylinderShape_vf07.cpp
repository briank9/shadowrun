// STATUS: 99.3% exact length; left: the stack slot of the last output point and the load order of the first product of dirProj
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkCylinderShape::castRay
// DOES: [Physics] Casts a ray against a cylinder collision shape and reports the hit fraction and surface normal of the nearest hit.
#include <math.h>
#define BK back
#define DB db
#define FR f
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
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal s = hkReal(rs); x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkSimdReal rt) { hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this; d(0) = s * a(0) + t * b(0); d(1) = s * a(1) + t * b(1); d(2) = s * a(2) + t * b(2); d(3) = s * a(3) + t * b(3); }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkSimdReal lengthSquared3() const { return this->dot3(*this); }
  __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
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
#define HK_REAL_MAX 3.40282e+38f
#define HK_REAL_EPSILON 1.192092896e-07f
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
  hkVector4 dir; 
  hkVector4 padding; { padding.setCross(m_perpendicular2, m_perpendicular1); padding.mul4(m_radius); vertexA.setAdd4(m_vertexA, padding); vertexB.setSub4(m_vertexB, padding); }
  hkReal radius = m_cylRadius + m_radius;
  {
    hkVector4 closest; hkLineSegmentUtil::closestPointLineSeg(input.m_from, vertexA, vertexB, closest);
    hkVector4 d; d.setSub4(input.m_from, closest);
    const hkReal len = d.length3(); if (len < radius)
    {
      hkVector4 axis; axis.setSub4(vertexB, vertexA);
      hkVector4 da; da.setSub4(input.m_from, vertexA);
      if (da.dot3(axis) > 0.0f) { hkVector4 db; db.setSub4(input.m_from, vertexB); if (axis.dot3(DB) < 0.0f) { goto noHit; } }
    }
  }
  {
    hkReal distSq = HK_REAL_MAX; hkReal t, u; hkVector4 p, q;
    dir.setSub4(input.m_to, input.m_from);
    hkVector4 axis; axis.setSub4(vertexB, vertexA);
    hkLineSegmentUtil::closestPointInfLineInfLine(input.m_from, dir, vertexA, axis, distSq, t, u, p, q);
    if (distSq > radius * radius) goto noHit;
    hkReal axisLenSq = axis.lengthSquared3();
    if (axisLenSq > HK_REAL_EPSILON)
    {
      hkVector4 n; n = axis; const hkReal height = n.normalizeWithLength3();
      const hkReal dirProj = dir.dot3(n);
      hkReal fraction;
      {
        hkVector4 flat; flat.setAddMul4(dir, n, -dirProj);
        const hkReal& back = hkMath::sqrt(radius * radius - distSq);
        if (flat.lengthSquared3()) { const hkReal& li = flat.lengthInverse3(); fraction = t - hkReal(BK * li); } else fraction = -1.0f;
      }
      if (fraction >= results.m_hitFraction) goto noHit;
      const hkReal aProj = vertexA.dot3(n);
      hkVector4 hit; hit.setInterpolate4(input.m_from, input.m_to, fraction);
      const hkReal proj = hkReal(hit.dot3(n)) - aProj;
      if (fraction >= 0.0f && proj > 0.0f && proj < height)
      {
        hkVector4 c; c.setInterpolate4(vertexA, vertexB, proj / height);
        hkVector4 normal; normal.setSub4(hit, c); normal.normalize3(); results.m_normal = normal;
        results.m_hitFraction = fraction; results.setKey(0xffffffff); HK_TIMER("Et"); return true;
      }
      const hkReal fromProj = input.m_from.dot3(n);
      hkVector4 cap; hkReal sign;
      if (fromProj < aProj) { sign = -1.0f; cap = vertexA; }
      else { const hkReal bProj = aProj + height; if (fromProj > bProj) { sign = 1.0f; cap = vertexB; } else goto noHit; }
      hkVector4 d; d.setSub4(cap, input.m_from);
      const hkReal dn = d.dot3(n); hkReal num = dn * sign * -1.0f;
      if (num < 0.0f) goto noHit;
      const hkReal& den = sign * -1.0f * dirProj;
      if (num >= results.m_hitFraction * den) goto noHit;
      num /= den; hkReal& f = num;
      hkVector4 e; e.setInterpolate4(input.m_from, input.m_to, FR);
      hkVector4 r; r.setSub4(e, cap);
      if (r.lengthSquared3() > radius * radius) goto noHit;
      results.m_normal.setMul4(sign, n);
      results.m_hitFraction = FR; results.setKey(0xffffffff); HK_TIMER("Et"); return true;
    }
  }
noHit:
  HK_TIMER("Et"); return false;
}
