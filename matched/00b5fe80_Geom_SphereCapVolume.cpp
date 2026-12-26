// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out volume, middle and inertia of a hollow ball: outer ball less inner ball.
// NAME: hkInertiaTensorComputer_computeSphereSurfaceMassProperties
typedef float hkReal;
struct __declspec(align(16)) hkQuadReal { hkReal v[4]; };
struct hkVector4 {
  hkQuadReal q;
  void setZero4() { q.v[0] = q.v[1] = q.v[2] = q.v[3] = 0.0f; }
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
#define HK_REAL_PI 3.14159265358979f

hkResult Physics_ComputeSphereInertia(hkReal radius, hkReal sphereMass, hkMassProperties& result);  // 0xb5ec80

// FUNCTION: 00b5fe80
hkResult Geom_SphereCapVolume(hkReal radius, hkReal mass, hkReal surfaceThickness, hkMassProperties& result)
{
if (mass <= 0.0f) return HK_FAILURE;
if (radius <= surfaceThickness) return HK_FAILURE;
if (surfaceThickness <= 0.0f) return HK_FAILURE;
  {
    hkReal innerRadius = radius - surfaceThickness;
    hkReal volOuter = (double)4.1887903f * radius * radius * radius;
    hkReal volInner = (double)4.1887903f * innerRadius * innerRadius * innerRadius;
    hkMassProperties outer;
    hkMassProperties inner;
    Physics_ComputeSphereInertia(radius, volOuter, outer);
    Physics_ComputeSphereInertia(innerRadius, volInner, inner);
    result.m_centerOfMass.setZero4();
    result.m_inertiaTensor = outer.m_inertiaTensor;
    result.m_inertiaTensor.sub(inner.m_inertiaTensor);
    result.m_volume = outer.m_volume - inner.m_volume;
    hkReal massRatio = mass / (volOuter - volInner);
    hkReal dm = outer.m_mass - inner.m_mass;
    result.m_mass = massRatio * dm;
    result.m_inertiaTensor.mul(massRatio);
  }
 return HK_SUCCESS;
}
