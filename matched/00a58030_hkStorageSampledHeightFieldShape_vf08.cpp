// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NOTE: J_() self-joins emit no code
// NOTE: the unused references zu0 to zu5 emit no code; their number sets the x87 load order
// DOES: [Physics] Finds the surface plane and the depth below the height field surface for each input sphere of a sampled height field.
// FUNCTION: 00a58030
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
  __forceinline void mul4(const hkReal& a) { (*this)(0) *= a; y *= a; z = a * J_(&z)[0]; w *= a; }
  __forceinline void mul4c(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = 0; y = 0; z = 0; w = 0; }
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
struct hkBool { char m_bool; __forceinline operator bool() const { return m_bool != 0; } };
union hkIntUnion64 { short i16[4]; unsigned short u16[4]; };
__forceinline void convertToUint16(const hkVector4& in, const hkVector4& offset, const hkVector4& scale, hkIntUnion64& out)
{
  hkVector4 x;
  x.setAdd4(in, offset); x.mul4c(scale);
  x.x += 196608.0; x.y += 196608.0; x.z += 196608.0; x.w += 196608.0;
  union { hkVector4* q; unsigned int* i; } u;
  u.q = &x;
  out.i16[0] = (short)(u.i[0] >> 6);
  out.i16[1] = (short)(u.i[1] >> 6);
  out.i16[2] = (short)(u.i[2] >> 6);
  out.i16[3] = (short)(u.i[3] >> 6);
}
struct CollideSpheresInput { const hkVector4* m_spheres; int m_numSpheres; };
struct hkStorageSampledHeightFieldShape {
  char pad00[0x10];
  int m_xRes;
  int m_zRes;
  hkReal m_heightCenter;
  int pad1c;
  hkVector4 m_intToFloatScale;
  hkVector4 m_floatToIntScale;
  hkVector4 m_floatToIntOffsetFloorCorrected;
  hkVector4 m_extents;
  hkReal* m_storage;
  int m_storageSize;
  int m_storageCap;
  hkBool m_triangleFlip;
  __forceinline hkReal getHeightAt(int x, int z) const { return m_storage[z * m_xRes + x]; }
  __forceinline hkBool getTriangleFlip() const { return m_triangleFlip; }
  void collideSpheres(const CollideSpheresInput& input, hkVector4* outputArray) const;
};

template <typename IMPL>
__forceinline void hkSampledHeightFieldShape_collideSpheres(const IMPL& impl, const CollideSpheresInput& input, hkVector4* outputArray)
{
  const hkVector4* spheres = input.m_spheres;
  hkVector4* output = outputArray;
  hkVector4 defNormal; defNormal.set(0, 1, 0, 3.40282e+38f);
  for (int i = input.m_numSpheres - 1; i >= 0; output++, spheres++, i--)
  {
    output[0] = defNormal;
    hkVector4 pos; pos.setMul4(*spheres, impl.m_floatToIntScale);

    hkIntUnion64 out;
    convertToUint16(*spheres, impl.m_floatToIntOffsetFloorCorrected, impl.m_floatToIntScale, out);
    int x = out.u16[0];
    int z = out.u16[2];
    if ((x >= (impl.m_xRes - 1)) || (z >= (impl.m_zRes - 1)))
    {
      continue;
    }

    hkReal subX = pos(0) - hkReal(x);
    hkReal subZ = pos(2) - hkReal(z);
    hkReal height;
    if (impl.getTriangleFlip())
    {
      hkReal h00 = impl.getHeightAt(x + 0, z);
      hkReal h11 = impl.getHeightAt(x + 1, z + 1);
      if (subX > subZ)
      {
        hkReal h10 = impl.getHeightAt(x + 1, z);
        hkReal dx = h10 - h00;
        hkReal dz = h11 - h10;
        height = h00 + subZ * dz + subX * dx;
        output[0](0) = -dx;
        output[0](2) = -dz;
      }
      else
      {
        hkReal h01 = impl.getHeightAt(x, z + 1);
        hkReal dx = h11 - h01;
        hkReal dz = h01 - h00;
        height = h00 + subZ * dz + subX * dx;
        output[0](0) = -dx;
        output[0](2) = -dz;
      }
    }
    else
    {
      hkReal h10 = impl.getHeightAt(x + 1, z);
      hkReal h01 = impl.getHeightAt(x, z + 1);
      if (subX + subZ > 1.0f)
      {
        hkReal h11 = impl.getHeightAt(x + 1, z + 1);
        hkReal dx = h11 - h01;
        hkReal dz = h11 - h10;
        height = h10 + subZ * dz + (subX - 1.0f) * dx;
        output[0](0) = -dx;
        output[0](2) = -dz;
      }
      else
      {
        hkReal h00 = impl.getHeightAt(x + 0, z);
        hkReal dx = h10 - h00;
        hkReal dz = h01 - h00;
        height = h00 + subZ * dz + subX * dx;
        output[0](0) = -dx;
        output[0](2) = -dz;
      }
    }
    output->mul4(impl.m_floatToIntScale);
    output->normalize3();
    hkReal absoluteDepth = (pos(1) - height) * impl.m_intToFloatScale(1) - (*spheres)(3);
    output[0](3) = absoluteDepth;
  }
}

extern float g_unusedReal;
void hkStorageSampledHeightFieldShape::collideSpheres(const CollideSpheresInput& input, hkVector4* outputArray) const
{ const float& zu0 = g_unusedReal; const float& zu1 = g_unusedReal; const float& zu2 = g_unusedReal; const float& zu3 = g_unusedReal; const float& zu4 = g_unusedReal; const float& zu5 = g_unusedReal;
  hkSampledHeightFieldShape_collideSpheres(*this, input, outputArray);
}
