// STATUS: MATCH
// DOES: [Physics] Works out the common twist axis of two bodies, the angle of twist about it and how well both axes agree.
// NAME: hkConstraint_CalcTwistAngle
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy
#include <math.h>

typedef float hkReal;
namespace hkMath {
  inline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
}
float Math_Atan2Approx(float y, float x);   // 0xb3f3d0

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  void setAdd4(const hkVector4& v0, const hkVector4& v1) { x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w; }
  void mul4(hkReal rs) { hkReal s = rs; x = x * s; y = s * y; J_(&x)[2] = J_(&x)[2] * s; J_(&x)[3] = s * J_(&x)[3]; }
  hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  hkReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
  void setCross1(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = (&v1.x)[1]*J_(&v2)->z - J_(&v1)->z*J_(&v2.y)[0];
    const hkReal ny = (&v1.x)[2]*(&v2.x)[0] - (&v1.x)[0]*v2.z;
    const hkReal nz = J_(&v1.x)[0]*v2(1) - v1(1)*v2.x;
    this->set(nx, ny, nz, 0.0f);
  }
  void setCross2(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
    const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
    const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
    this->set(nx, ny, nz, 0.0f);
  }
};

struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  hkVector4& getColumn(int i) { return (&m_col0)[i]; }
};
struct hkRotation : public hkMatrix3 {};

// FUNCTION: 00bea070
void Quat_ComputeTwistAngle(const hkVector4& twistAxisAinWorld, const hkVector4& twistAxisBinWorld,
                            const hkVector4& planeAxisAinWorld, const hkVector4& planeAxisBinWorld,
                            hkVector4& axisOut, hkReal& angleOut, hkReal& tauMaxOut)
{
  hkVector4 twist_axis_ws;
  twist_axis_ws.setAdd4(twistAxisAinWorld, twistAxisBinWorld);
  const hkReal twist_axis_ws_length3 = twist_axis_ws.length3();
  if (twist_axis_ws_length3 > (double)1e-16f)
  {
    tauMaxOut = twist_axis_ws_length3 * 0.5;
    twist_axis_ws.mul4(1.0f / twist_axis_ws_length3);
  }
  else
  {
    tauMaxOut = 0.0f;
    twist_axis_ws = twistAxisBinWorld;
  }

  hkRotation m_ws_us;
  {
    hkVector4& c0 = m_ws_us.getColumn(0);
    hkVector4& c1 = m_ws_us.getColumn(1);
    hkVector4& c2 = m_ws_us.getColumn(2);
    c0 = twist_axis_ws;
    c1.setCross1(twist_axis_ws, planeAxisBinWorld);
    c2.setCross2(c1, c0);
  }

  hkReal d1 = m_ws_us.getColumn(1).dot3(planeAxisAinWorld);
  hkReal d2 = m_ws_us.getColumn(2).dot3(planeAxisAinWorld);
  hkReal currentTwistAngle = Math_Atan2Approx(d1, d2);
  angleOut = currentTwistAngle;
  axisOut = twist_axis_ws;
}
