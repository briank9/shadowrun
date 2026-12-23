// STATUS: 10.7% stock castRay, control flow and order of the calculations match (55 masked differences, 1987 of 1960 bytes); left: frame 0xd4 (original 0x94, vectors do not share stack slots), some x87 operand orders, tail merging of the end timers
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkCapsuleShape::vf07
// NOTE: J_() self-joins and volatile reads of t and distSq are matching aids; unions share stack slots with the timer stamps
// DOES: [Physics] Casts a ray against a capsule: tests the cylinder part first, then the sphere at the nearer end, and reports the hit fraction and normal.
// FUNCTION: 00a52e30
#include <math.h>
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
typedef float hkReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
  __forceinline hkReal fabs(hkReal r) { return hkReal(::fabs(r)); }
}
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkVector4Comparison {
  enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14, MASK_XYZW = 15 };
  int m_mask;
  __forceinline bool allAreSet() const { return m_mask == MASK_XYZW; }
  __forceinline bool allAreSet(Mask m) const { return (m_mask & m) == m; }
};
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { x = a.x < b.x ? a.x : b.x; y = a.y < b.y ? a.y : b.y; z = a.z < b.z ? a.z : b.z; w = a.w < b.w ? a.w : b.w; }
  __forceinline void setMax4(const hkVector4& a, const hkVector4& b) { x = a.x > b.x ? a.x : b.x; y = a.y > b.y ? a.y : b.y; z = a.z > b.z ? a.z : b.z; w = a.w > b.w ? a.w : b.w; }
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
  __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void mul4(hkReal a) { x *= a; y *= a; z *= a; w *= a; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
  __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  __forceinline hkReal length3() const { return hkMath::sqrt(x * x + y * y + z * z); }
  __forceinline void setInterpolate4H(const hkVector4& a, const hkVector4& b, hkReal t) { hkReal s = 1.0f - t; x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = J_(&a.z)[0] * s + t * b.z; w = s * a.w + t * b.w; }
  __forceinline void setInterpolate4C(const hkVector4& a, const hkVector4& b, hkReal t) { hkReal s = 1.0f - t; x = s * a.x + t * b.x; y = J_(&a.y)[0] * s + J_(&b.y)[0] * t; z = J_(&a.z)[0] * s + J_(&b.z)[0] * t; w = s * a.w + t * b.w; }
  __forceinline void setInterpolate4F(const hkVector4& a, const hkVector4& b, hkReal t) { hkReal s = 1.0f - t; x = J_(&a.x)[0] * s + t * b.x; y = J_(&a.y)[0] * s + J_(&b.y)[0] * t; z = s * a.z + t * b.z; w = s * a.w + t * b.w; }
  __forceinline hkReal dot3A(const hkVector4& a) const { return x * J_(&a.x)[0] + y * a.y + z * a.z; }
  __forceinline hkReal dot3F(const hkVector4& a) const { return x * a.x + J_(&y)[0] * a.y + z * a.z; }
  __forceinline void setAddMul4P(const hkVector4& a, const hkVector4& b, hkReal r) { x = a.x + r * J_(&b.x)[0]; y = a.y + r * J_(&b.y)[0]; z = a.z + r * J_(&b.z)[0]; w = a.w + r * b.w; }
  __forceinline void setZero4() { x = y = z = w = 0; }
  __forceinline void setAbs4(const hkVector4& v) { x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w); }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) { hkReal s = 1.0f - t; x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a.z + t * b.z; w = s * a.w + t * b.w; }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkReal dot4xyz1(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z) + (w); }
  __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4& a) const {
    hkVector4Comparison ret;
    ret.m_mask = ((x <= a.x) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                 ((y <= a.y) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                 ((z <= a.z) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                 ((w <= a.w) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
    return ret;
  }
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkMatrix3(const hkMatrix3& other) { m_col0 = other.m_col0; m_col1 = other.m_col1; m_col2 = other.m_col2; }
  inline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkRotation : public hkMatrix3 { __forceinline hkRotation() {} };
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  inline hkTransform() {}
  __forceinline hkTransform(const hkTransform& t) {
    const hkVector4 r0 = t.m_rotation.getColumn(0);
    const hkVector4 r1 = t.m_rotation.getColumn(1);
    const hkVector4 r2 = t.m_rotation.getColumn(2);
    const hkVector4 r3 = t.m_rotation.getColumn(3);
    m_rotation.getColumn(0) = r0;
    m_rotation.getColumn(1) = r1;
    m_rotation.getColumn(2) = r2;
    m_translation = r3;
  }
  inline hkVector4& getColumn(int i) { return (&m_rotation.m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_rotation.m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = 0;
}
__forceinline void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut)
{
  hkTransform unaliased = t;
  int i = numVectors - 1;
  do
  {
    vectorsOut[i]._setTransformedPos(unaliased, vectorsIn[i]);
  } while (--i >= 0);
}
struct hkAabb { hkVector4 m_min; hkVector4 m_max; };
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b8f8;
void ExtUse(unsigned*);
struct hkTimerStream { int pad0; unsigned* m_cur; int pad8; unsigned* m_end; };
static __forceinline void hkTimerEvent(const char* name, unsigned& lo) {
  hkTimerStream* s = (hkTimerStream*)TlsGetValue(DAT_0195b8f8);
  unsigned* cur = s->m_cur;
  if (cur < s->m_end) {
    cur[0] = (unsigned)name;
    _ReadWriteBarrier();
    lo = (unsigned)__rdtsc();
    _ReadWriteBarrier();
    cur[1] = *(volatile unsigned*)&lo;
    s->m_cur = cur + 3;
  }
}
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

hkBool hkCapsuleShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results) const
{
  union { unsigned lo; unsigned lo2; } w; union { unsigned lo; hkReal length; } v;
  hkTimerEvent("TtrcCaps", v.lo);
  hkBool hit;
  const hkVector4& vertexA = m_vertexA; const hkVector4& vertexB = m_vertexB;
  {
    hkVector4 closest; closestPointLineSeg(input.m_from, vertexA, vertexB, closest);
    hkVector4 diff; diff.setSub4(input.m_from, closest);
    if (diff.length3() < m_radius) goto noHit;
  }
  {
  hkVector4 n;
  hkReal& length = v.length;
  hkReal t; hkReal distSq = 3.40282e+38f;
  hkReal hitT;

  {
    hkVector4 dir; dir.setSub4(input.m_to, input.m_from);
    hkVector4 axis; axis.setSub4(vertexB, vertexA);
    {
      hkReal u;
      hkVector4 p, q;
      infiniteLineClosestPoints(input.m_from, dir, vertexA, axis, distSq, t, u, p, q);
      if (distSq > m_radius * m_radius) goto noHit;
    }
    {
      const hkReal len2 = axis.lengthSquared3();
      if (len2 > 1.1920929e-07f)
      {
        const hkReal len = hkMath::sqrt(len2); const hkReal inv = 1.0f / len; n.setMul4(inv, axis); length = len;
      }
      else
      {
        length = 0.0f; n.setZero4();
      }
    }
    const hkReal component = -n.dot3(dir);
    hkVector4 perp; perp.setAddMul4P(dir, n, component);
    distSq = hkMath::sqrt(m_radius * m_radius - *(volatile hkReal*)&distSq); const hkReal& c = distSq;
    const hkReal perp2 = perp.lengthSquared3();
    if (perp2 != 0.0f)
    {
      const hkReal inv = hkMath::sqrtInverse(perp2); hitT = *(volatile hkReal*)&t - hkReal(inv * c);
    }
    else
    {
      hitT = -1.0f;
    }
  }
  if (hitT >= results.m_hitFraction) goto noHit;

  const hkReal projA = vertexA.dot3A(n);
  hkVector4 hitPoint; hitPoint.setInterpolate4H(input.m_from, input.m_to, hitT);
  hkReal projHit = hitPoint.dot3(n) - projA;

  if (hitT >= 0.0f && projHit > 0.0f && projHit < length)
  {
    hkVector4 center; center.setInterpolate4C(vertexA, vertexB, projHit / length);
    hkVector4 normal; normal.setSub4(hitPoint, center);
    normal.normalize3();
    results.m_normal = normal;
    results.m_hitFraction = hitT;
    results.m_extraInfo = 2;
    results.setKey(0xffffffff);
    hit.m_bool = 1; hkTimerEvent("Et", v.lo); return hit;
  }
  {
    const hkReal projFrom = input.m_from.dot3F(n) - projA;
    hkVector4 pt; pt.setInterpolate4F(vertexA, vertexB, projFrom / length);
    hkVector4 diff; diff.setSub4(input.m_from, pt);
    if (diff.length3() > m_radius && hitT < 0.0f) goto noHit;
  }
  {
    hkShapeRayCastInput localInput;
    const int index = projHit <= 0.0f ? 0 : 1;
    const hkVector4& vertex = getVertex(index);
    localInput.m_from.setSub4(input.m_from, vertex);
    localInput.m_to.setSub4(input.m_to, vertex);
    if (castRaySphere(m_radius, localInput, results))
    {
      results.m_extraInfo = index;
      hit.m_bool = 1; hkTimerEvent("Et", w.lo); return hit;
    }
    hit.m_bool = 0; hkTimerEvent("Et", w.lo); return hit;
  }
  }
noHit:
  hit.m_bool = 0; hkTimerEvent("Et", w.lo); return hit;
}
