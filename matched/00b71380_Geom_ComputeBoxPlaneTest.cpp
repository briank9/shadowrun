// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Debug] Draws a plane for debugging as a square with a cross.
// NAME: hkDebugDisplay_displayPlane
// hkDebugDisplay::displayPlane(plane, offset, scale, color, tag)
#include <math.h>
typedef float hkReal;
namespace hkMath {
  inline hkReal sqrt(hkReal r);
  inline hkReal sqrtInv0(hkReal r) { hkReal q; if (r != 0.0f) q = 1.0f / hkMath::sqrt(r); else q = 0.0f; return q; }
  inline hkReal fabs(hkReal r) { return fabsf(r); }
  inline hkReal sqrt(hkReal r) {  return (hkReal)::sqrt(r); }
  inline hkReal sqrtInverse_(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setZero4() { v[0] = v[1] = v[2] = v[3] = 0.0f; }
  __forceinline void setAbs4(const hkVector4& a) { v[0] = hkMath::fabs(a.v[0]); v[1] = hkMath::fabs(a.v[1]); v[2] = hkMath::fabs(a.v[2]); v[3] = hkMath::fabs(a.v[3]); }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) {
    v[0] = a.v[0] + r * b.v[0]; v[1] = a.v[1] + r * b.v[1]; v[2] = a.v[2] + r * b.v[2]; v[3] = a.v[3] + r * b.v[3];
  }
  __forceinline void add4(const hkVector4& a) { v[0] += a.v[0]; v[1] += a.v[1]; v[2] += a.v[2]; v[3] += a.v[3]; }
  __forceinline void sub4(const hkVector4& a) { v[0] -= a.v[0]; v[1] -= a.v[1]; v[2] -= a.v[2]; v[3] -= a.v[3]; }
  __forceinline void mul4(hkReal s) { v[0] *= s; v[1] *= s; v[2] *= s; v[3] *= s; }
  __forceinline void mul4L(hkReal s) { for (int i = 0; i < 4; i++) v[i] *= s; }
  __forceinline void setMul4(hkReal s, const hkVector4& a) { v[0] = a.v[0] * s; v[1] = a.v[1] * s; v[2] = a.v[2] * s; v[3] = a.v[3] * s; }
  __forceinline hkReal lengthSquared3() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = (v[0]*v[0]) + (v[1]*v[1]) + (v[2]*v[2]); return l2 ? hkMath::sqrtInverse_(l2) : 0; }
  __forceinline void normalize3() {
    mul4L(lengthInverse3());
  }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline int getMajorAxis() const {
    hkVector4 tmp; tmp.setAbs4(*this);
    return tmp(0) < tmp(1) ? (tmp(1) < tmp(2) ? 2 : 1) : (tmp(0) < tmp(2) ? 2 : 0);
  }
};

struct hkDebugDisplay {
  void displayLine(const hkVector4& a, const hkVector4& b, int color, int tag);   // 0xb70cf0
  void displayArrow(const hkVector4& from, const hkVector4& dir, int color, int tag);  // 0xb70e70
  void displayPlane(const hkVector4& plane, const hkVector4& offset, hkReal scale, int color, int tag);
};

// FUNCTION: 00b71380
void hkDebugDisplay::displayPlane(const hkVector4& plane, const hkVector4& offset, hkReal scale, int color, int tag)
{
  hkVector4 pos;
  pos.setAddMul4(offset, plane, -plane(3));
  int major = plane.getMajorAxis();
  hkVector4 binorm; binorm.setZero4();
  binorm((major + 1) % 3) = 1.0f;

  binorm.setCross(plane, binorm);
  binorm.normalize3();
  binorm.mul4(scale);

  hkVector4 tangent;
  tangent.setCross(binorm, plane);
  tangent.normalize3();
  tangent.mul4(scale);

  for (int e = 0; (unsigned)e < 4; e++) {
    hkVector4 pt1 = pos;
    (((e + 0) % 4) / 2) ? pt1.sub4(tangent) : pt1.add4(tangent);
    (((e + 1) % 4) / 2) ? pt1.sub4(binorm) : pt1.add4(binorm);

    hkVector4 pt2 = pos;
    (((e + 1) % 4) / 2) ? pt2.sub4(tangent) : pt2.add4(tangent);
    (((e + 2) % 4) / 2) ? pt2.sub4(binorm) : pt2.add4(binorm);

    displayLine(pt1, pt2, color, tag);
  }

  {
  hkVector4 normal; normal.setMul4(scale, plane);
  displayArrow(pos, normal, color, tag);
  }
}
