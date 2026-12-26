// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out volume, middle and inertia of a full box.
// NAME: hkInertiaTensorComputer_computeBoxVolumeMassProperties
typedef float hkReal;
struct __declspec(align(16)) hkQuadReal { hkReal v[4]; };
struct hkVector4 {
  hkQuadReal q;
  void setAll(hkReal x) { hkReal* p = q.v; p[0] = x; p[1] = x; p[2] = x; p[3] = x; }
  void setZero4() { q.v[3] = 0.0f; q.v[2] = 0.0f; q.v[1] = 0.0f; q.v[0] = 0.0f; }
  hkReal& operator()(int i) { return q.v[i]; }
  const hkReal& operator()(int i) const { return q.v[i]; }
};
struct hkMatrix3 {
  hkVector4 c[3];
  hkReal& operator()(int r, int col) { return c[col](r); }
  void setZero() { c[0].setAll(0.0f); c[1].setAll(0.0f); c[2].setAll(0.0f); }
  void setIdentity() { setZero(); c[0](0) = 1.0f; c[1](1) = 1.0f; c[2](2) = 1.0f; }
  void setDiagonal(hkReal a, hkReal b, hkReal c2) { setIdentity(); (*this)(0, 0) = a; (*this)(1, 1) = b; (*this)(2, 2) = c2; }
};
struct hkMassProperties {
  hkReal m_volume;
  hkReal m_mass;
  hkVector4 m_centerOfMass;   // +0x10
  hkMatrix3 m_inertiaTensor;  // +0x20
};
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };

// FUNCTION: 00b5ed30
hkResult computeBoxVolumeMassProperties(const hkVector4& halfExtents, hkReal mass, hkMassProperties& result)
{
  if (mass <= 0.0f) return HK_FAILURE;
  hkVector4 t;
  t(1) = halfExtents(0);
  t(0) = halfExtents(1);
  t(2) = halfExtents(2);
  t(3) = mass * (1.0f / 3.0f);
  hkReal& x = t(1); hkReal& y = t(0); hkReal& z = t(2); hkReal& k = t(3);
  result.m_inertiaTensor.setDiagonal((y * y + z * z) * k, (x * x + z * z) * k, (x * x + y * y) * k);
  result.m_centerOfMass.setZero4();
  result.m_volume = x * y * z * 8.0f;
  result.m_mass = mass;
  return HK_SUCCESS;
}
