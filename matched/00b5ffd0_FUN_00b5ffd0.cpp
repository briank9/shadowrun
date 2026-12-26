// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out volume, middle and inertia of a hollow box: outer box less inner box.
// NAME: hkInertiaTensorComputer_computeBoxSurfaceMassProperties
// hkpInertiaTensorComputer::computeBoxSurfaceMassProperties
typedef float hkReal;
struct __declspec(align(16)) hkQuadReal { hkReal v[4]; };
struct hkVector4 {
  hkQuadReal q;
  void setZero4() { q.v[3] = 0.0f; q.v[2] = 0.0f; q.v[1] = 0.0f; q.v[0] = 0.0f; }
  void set(hkReal a, hkReal b, hkReal c, hkReal d) { q.v[0] = a; q.v[1] = b; q.v[2] = c; q.v[3] = d; }
  hkReal& operator()(int i) { return q.v[i]; }
  const hkReal& operator()(int i) const { return q.v[i]; }
};
struct hkMatrix3 {
  hkVector4 c[3];
  hkMatrix3& operator=(const hkMatrix3& o);   // 0x504270
  void sub(const hkMatrix3& o);               // 0xb41b90
  void mul(hkReal s);                         // 0xb41c00
};
struct hkMassProperties {
  hkReal m_volume;
  hkReal m_mass;
  hkVector4 m_centerOfMass;   // +0x10
  hkMatrix3 m_inertiaTensor;  // +0x20
  hkMassProperties();         // 0xb5ec20
};
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };

hkResult computeBoxVolumeMassProperties(const hkVector4& halfExtents, hkReal mass, hkMassProperties& result); // 0xb5ed30

static __declspec(noinline) void scaleMassProperties(hkMassProperties& p, hkReal s)   // 0xb5ef60
{
  p.m_mass = p.m_mass * s;
  p.m_inertiaTensor.mul(s);
}

// FUNCTION: 00b5ffd0
hkResult computeBoxSurfaceMassProperties(const hkVector4& halfExtents, hkReal mass, hkReal surfaceThickness, hkMassProperties& result)
{
  if (!(mass <= 0.0f) && halfExtents(0) > surfaceThickness && halfExtents(1) > surfaceThickness
      && halfExtents(2) > surfaceThickness && !(surfaceThickness <= 0.0f))
  {
    hkVector4 inner;
    inner.set(halfExtents(0) - surfaceThickness, halfExtents(1) - surfaceThickness, halfExtents(2) - surfaceThickness, 0.0f);
    hkReal volOuter = halfExtents(0) * 8.0 * halfExtents(1) * halfExtents(2);
    hkReal volInner = 8.0 * inner(0) * inner(1) * inner(2);
    hkMassProperties outerProps;
    hkMassProperties innerProps;
    computeBoxVolumeMassProperties(halfExtents, volOuter, outerProps);
    computeBoxVolumeMassProperties(inner, volInner, innerProps);
    result.m_centerOfMass.setZero4();
    result.m_inertiaTensor = outerProps.m_inertiaTensor;
    result.m_inertiaTensor.sub(innerProps.m_inertiaTensor);
    result.m_mass = outerProps.m_mass - innerProps.m_mass;
    result.m_volume = outerProps.m_volume - innerProps.m_volume;
    hkReal ratio = mass / (volOuter - volInner);
    scaleMassProperties(result, ratio);
    return HK_SUCCESS;
  }
  return HK_FAILURE;
}
