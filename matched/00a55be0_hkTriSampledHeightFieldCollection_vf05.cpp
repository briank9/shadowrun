// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Builds the triangle for a key of a sampled height field, from the heights at the four corners of its grid cell.
// FUNCTION: 00a55be0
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
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0) { x = a; y = b; z = c; w = d; }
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
inline void* operator new(unsigned int, void* p) { return p; }
struct hkBool {
  char m_bool;
  __forceinline hkBool() {}
  __forceinline hkBool(bool b) { m_bool = (char)b; }
  __forceinline operator bool() const { return m_bool != 0; }
};
struct hkReferencedObject {
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  __forceinline hkReferencedObject() : m_referenceCount(1) {}
};
struct hkShape : hkReferencedObject {
  unsigned int m_userData;
  int m_type;
  __forceinline hkShape(int type) : m_userData(0), m_type(type) {}
};
struct hkConvexShape : hkShape {
  hkReal m_radius;
  __forceinline hkConvexShape(int type, hkReal radius) : hkShape(type), m_radius(radius) {}
};
struct hkTriangleShape : hkConvexShape {
  unsigned short m_weldingInfo;
  unsigned char m_weldingType;
  unsigned char m_isExtruded;
  hkVector4 m_vertexA, m_vertexB, m_vertexC, m_extrusion;
  __forceinline hkTriangleShape(hkReal radius, unsigned short weldingInfo = 0, int type = 6) : hkConvexShape(5, radius)
  {
    m_weldingInfo = weldingInfo;
    m_weldingType = (unsigned char)type;
    m_extrusion.setZero4();
    m_isExtruded = 0;
  }
  virtual ~hkTriangleShape();
};
struct hkSampledHeightFieldShape {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
  virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
  virtual hkReal getHeightAt(int x, int z) const;
  virtual hkBool getTriangleFlip() const;
  int pad10[4];
  hkVector4 m_intToFloatScale;
};
struct hkTriSampledHeightFieldCollection {
  int pad00[2];
  const hkSampledHeightFieldShape* m_heightfield;
  hkReal m_radius;
  const hkTriangleShape* getChildShape(unsigned int key, char* buffer) const;
};

const hkTriangleShape* hkTriSampledHeightFieldCollection::getChildShape(unsigned int key, char* buffer) const
{
  const int x = (key & 0xffff) >> 1;
  const int z = key >> 16;
  hkTriangleShape* tri = new (buffer) hkTriangleShape(m_radius);
  const hkVector4& scale = m_heightfield->m_intToFloatScale;
  const hkReal fx = hkReal(x);
  hkVector4 v00, v11, v10, v01;
#define SETV(v, dx, dz) v.x = hkReal(x) + dx##.0f; v.y = m_heightfield->getHeightAt(x + dx, z + dz); v.z = hkReal(z) + dz##.0f; v.w = 0.0f; v.mul4(scale)
  SETV(v00, 0, 0);
  SETV(v01, 0, 1);
  SETV(v10, 1, 0);
  SETV(v11, 1, 1);
  if (m_heightfield->getTriangleFlip())
  {
    if ((key & 1) == 0) { tri->m_vertexA = v00; tri->m_vertexB = v01; tri->m_vertexC = v11; }
    else { tri->m_vertexA = v00; tri->m_vertexB = v11; tri->m_vertexC = v10; }
  }
  else
  {
    if ((key & 1) == 0) { tri->m_vertexA = v00; tri->m_vertexB = v01; tri->m_vertexC = v10; }
    else { tri->m_vertexA = v11; tri->m_vertexB = v10; tri->m_vertexC = v01; }
  }
  return tri;
}
