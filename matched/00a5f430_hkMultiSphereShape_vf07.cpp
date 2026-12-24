// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
#include <math.h>
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
typedef float hkReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
  __forceinline hkReal fabs(hkReal r) { return hkReal(::fabs(r)); }
}
struct hkVector4Comparison {
  enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14, MASK_XYZW = 15 };
  int m_mask;
  __forceinline bool allAreSet() const { return m_mask == MASK_XYZW; }
  __forceinline bool allAreSet(Mask m) const { return (m_mask & m) == m; }
};
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  __forceinline void mul4(hkReal r) { (*this)(0) *= r; (*this)(1) *= r; (*this)(2) *= r; (*this)(3) *= r; }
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
  __forceinline void setZero4() { x = 0; y = 0; z = 0; w = 0; }
  __forceinline void setAbs4(const hkVector4& v) { x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w); }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) { const hkReal s = 1.0f - t; (*this)(0) = s * a(0) + t * b(0); (*this)(1) = s * a(1) + t * b(1); (*this)(2) = s * a(2) + t * b(2); (*this)(3) = s * a(3) + t * b(3); }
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
    _ReadWriteBarrier(); lo = (unsigned)__rdtsc(); cur[1] = *(volatile unsigned*)&lo;
    s->m_cur = cur + 3;
  }
}
struct hkBool {
  char m_bool;
  __forceinline hkBool() {}
  __forceinline hkBool(bool b) { m_bool = (char)b; }
};
struct hkShapeRayCastInput { hkVector4 m_from; hkVector4 m_to; };
struct hkShapeRayCastOutput {
  hkVector4 m_normal; hkReal m_hitFraction; int m_extraInfo; int pad[2]; unsigned m_shapeKeys[8]; int m_shapeKeyIndex;
  __forceinline void setKey(unsigned key) { m_shapeKeys[m_shapeKeyIndex] = key; }
};
static __declspec(noinline) int castRayMultiSphere(const hkShapeRayCastInput& input, const hkVector4* spheres, int numSpheres, int* hitIndices, hkReal* hitFractions)
{
  union { unsigned lo; int n; } u; unsigned lo1;
  hkTimerEvent("TtrcMultiSpher", u.lo); int& numHits = u.n; numHits = 0;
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
  hkTimerEvent("Et", lo1);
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
    results.m_shapeKeys[results.m_shapeKeyIndex] = 0xffffffff;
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
struct hkMultiSphereShape {
    char pad0[0x10];
    int m_numSpheres;            // 0x10
    hkVector4 m_spheres[8];      // 0x20
    hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results);
};
// DOES: [Physics] Casts a ray against a shape made of several spheres and tells whether the closest hit was found.
// NOTE: both callees are file-local helpers with their real bodies: the compiler picks their register arguments from them. The union and the barrier belong to the timer code of the first helper.
// FUNCTION: 00a5f430
hkBool hkMultiSphereShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results)
{
    int indices[8];
    hkReal fractions[8];
    int numHits = castRayMultiSphere(input, m_spheres, m_numSpheres, indices, fractions);
    return hkMultiSphereShape_getClosestHit(m_spheres, fractions, indices, numHits, input, results) != -1;
}
