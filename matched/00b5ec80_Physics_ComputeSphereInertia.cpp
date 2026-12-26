// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out volume, middle and inertia of a full ball.
// NAME: hkInertiaTensorComputer_computeSphereVolumeMassProperties
// FUNCTION: 00b5ec80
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
  void setIdentity() { setZero(); for (int i = 0; i < 3; ++i) (*this)(i, i) = 1.0f; }
  void setDiagonal(hkReal a, hkReal b, hkReal c2) { setIdentity(); for (int i = 0; i < 3; ++i) (*this)(i, i) = a; }
};
struct hkMassProperties {
  hkReal m_volume;
  hkReal m_mass;
  hkVector4 m_centerOfMass;   // +0x10
  hkMatrix3 m_inertiaTensor;  // +0x20
};
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
#define HK_REAL_PI 3.14159265358979f

hkResult Physics_ComputeSphereInertia(hkReal radius, hkReal sphereMass, hkMassProperties& result0)
{
  bool b_ = sphereMass <= 0.0f || radius <= 0.0f; if (b_) return HK_FAILURE;
  __declspec(align(16)) hkMassProperties* pr = &result0; hkMassProperties& result = *pr;
  hkReal k = radius * sphereMass * radius * (double)0.4f;
  result.m_inertiaTensor.setDiagonal(k, k, k);
  result.m_centerOfMass.setZero4();
  result.m_volume = radius * (double)(4.0f / 3.0f * HK_REAL_PI) * radius * radius;
  result.m_mass = sphereMass;
  return HK_SUCCESS;
}
