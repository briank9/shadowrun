// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NOTE: J_() self-joins emit no code; the union of f and the timer stamp only shares a stack slot
// NOTE: padU() only declares an unused reference and emits no code; number and place of the calls set the x87 load order
// DOES: [Physics] Casts a ray against a bounded plane shape and reports the hit fraction and the plane normal when the hit lies inside the plane's box.
// FUNCTION: 00a5c320
extern float g_unusedReal;
__forceinline void padU() { const float& u = g_unusedReal; }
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
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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
  __forceinline void setZero4() { x = 0; y = 0; z = 0; w = 0; }
  __forceinline void setAbs4(const hkVector4& v) { x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w); }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) { hkReal s = 1.0f - t; x = s * a.x + t * J_(&b.x)[0]; y = s * J_(&a.y)[0] + t * J_(&b.y)[0]; z = s * J_(&a.z)[0] + t * b.z; w = s * a.w + t * b.w; }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkReal dot4xyz1(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z) + (w); }
  __forceinline hkReal dot4xyz1D(const hkVector4& a) const { return (x * a.x) + (J_(&y)[0] * J_(&a.y)[0]) + (z * a.z) + (w); }
  __forceinline hkReal dot4xyz1B(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z) + (w); }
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
static __forceinline void hkTimerBegin(const char* name, unsigned& lo) {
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
static __forceinline void hkTimerEnd(const char* name, unsigned& lo) {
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
struct hkPlaneShape {
  char pad00[0x10];
  hkVector4 m_plane;
  hkVector4 m_aabbCenter;
  hkVector4 m_aabbHalfExtents;
  hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results) const;
};

hkBool hkPlaneShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results) const
{
  union { unsigned lo; hkReal f; } u;
  hkTimerBegin("TtrcPlane", u.lo);
  padU(); padU(); hkBool hit;
  hkReal& f = u.f; f = m_plane.dot4xyz1D(input.m_from);
  padU(); padU(); padU(); padU(); hkReal t = m_plane.dot4xyz1B(input.m_to);
  if (f >= 0.0f && t < 0.0f)
  {
    const hkReal hitFraction = f / (f - t);
    hkVector4 hitPoint; hitPoint.setInterpolate4(input.m_from, input.m_to, hitFraction);
    hitPoint.setSub4(hitPoint, m_aabbCenter);
    hitPoint.setAbs4(hitPoint);
    hkVector4Comparison cmp = hitPoint.compareLessThanEqual4(m_aabbHalfExtents);
    if (cmp.allAreSet(hkVector4Comparison::MASK_XYZ))
    {
      results.m_hitFraction = hitFraction;
      results.m_normal = m_plane;
      results.setKey(0xffffffff);
      hit.m_bool = 1; hkTimerEnd("Et", u.lo); return hit;
    }
  }
  hit.m_bool = 0; hkTimerEnd("Et", u.lo); return hit;
}
