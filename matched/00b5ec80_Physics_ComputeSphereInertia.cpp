// STATUS: 29.8% layout/frame/COM-zero order right; original keeps the dead 0.0 and 1.0 stores of setZero/setIdentity (ours drops one) and puts the success path out of line (jp)
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkQuadReal { hkReal v[4]; };
struct hkVector4 {
  hkQuadReal q;
  void setAll(hkReal x) { q.v[0] = x; q.v[1] = x; q.v[2] = x; q.v[3] = x; }
  void setZero4() { q.v[0] = q.v[1] = q.v[2] = q.v[3] = 0.0f; }
  hkReal& operator()(int i) { return q.v[i]; }
};
struct hkMatrix3 {
  hkVector4 c[3];
  hkReal& operator()(int r, int col) { return c[col](r); }
  void setZero() { c[0].setAll(0.0f); c[1].setAll(0.0f); c[2].setAll(0.0f); }
  void setIdentity() { setZero(); (*this)(0, 0) = 1.0f; (*this)(1, 1) = 1.0f; (*this)(2, 2) = 1.0f; }
  void setDiagonal(hkReal a, hkReal b, hkReal c2) { setIdentity(); (*this)(0, 0) = a; (*this)(1, 1) = b; (*this)(2, 2) = c2; }
};
struct hkMassProperties {
  hkReal m_volume;
  hkReal m_mass;
  hkVector4 m_centerOfMass;   // +0x10
  hkMatrix3 m_inertiaTensor;  // +0x20
};
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
#define HK_REAL_PI 3.14159265358979f

// FUNCTION: 00b5ec80
hkResult Physics_ComputeSphereInertia(hkReal radius, hkReal sphereMass, hkMassProperties& result0)
{
  if (sphereMass <= 0.0f || radius <= 0.0f) return HK_FAILURE;
  __declspec(align(16)) hkMassProperties* pr = &result0; hkMassProperties& result = *pr;
  hkReal k = radius * sphereMass * radius * 0.4;
  result.m_inertiaTensor.setDiagonal(k, k, k);
  result.m_centerOfMass.setZero4();
  result.m_volume = radius * (4.0 / 3.0 * 3.14159265358979) * radius * radius;
  result.m_mass = sphereMass;
  return HK_SUCCESS;
}
