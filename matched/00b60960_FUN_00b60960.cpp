// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the mass values of a body made of triangles; without a proper volume those of its box are taken.
// NAME: hkInertiaTensorComputer_computeConvexGeometryMass_00b60960
typedef float hkReal;
struct __declspec(align(16)) hkQuadReal { hkReal v[4]; };
struct hkVector4 {
  hkQuadReal q;
  hkVector4& operator=(const hkVector4& a) {
    q.v[0] = a(0); q.v[1] = a(1); q.v[2] = a(2); q.v[3] = a(3);
    return *this;
  }
  void setNeg4(const hkVector4& a) {
    q.v[0] = -a(0); q.v[1] = -a(1); q.v[2] = -a(2); q.v[3] = -a(3);
  }
  void add4(const hkVector4& a) {
    q.v[0] += a(0); q.v[1] += a(1); q.v[2] += a(2); q.v[3] += a(3);
  }
  void setAll(hkReal x) { hkReal* p = q.v; p[0] = x; p[1] = x; p[2] = x; p[3] = x; }
  void setZero4() { q.v[3] = 0.0f; q.v[2] = 0.0f; q.v[1] = 0.0f; q.v[0] = 0.0f; }
  hkReal& operator()(int i) { return q.v[i]; }
  const hkReal& operator()(int i) const { return q.v[i]; }
};
struct hkMatrix3 {
  hkVector4 c[3];
  hkReal& operator()(int r, int col) { return c[col](r); }
  void setZero() { c[0].setAll(0.0f); c[1].setAll(0.0f); c[2].setAll(0.0f); }
};
struct hkMassProperties {
  hkMassProperties() : m_volume(0.0f), m_mass(0.0f) {
    m_centerOfMass.setZero4();
    m_inertiaTensor.setZero();
  }
  hkMassProperties& operator=(const hkMassProperties& src); // 0x00b64480
  hkReal m_volume;
  hkReal m_mass;
  hkVector4 m_centerOfMass;   // +0x10
  hkMatrix3 m_inertiaTensor;  // +0x20
};
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };

struct Geometry { const hkVector4* vertices; int count; };
struct MassAccum {
  float pad_0[0x64 / 4];
  float volume;
  float first[3], second[3], products[3];
  void integrate(const Geometry&, const hkVector4& offset); // 0x00b60530
  void getMassProperties(float mass, float scale, hkVector4& com, hkMatrix3& m); // 0x00b5f630
};
void Bounds_CenterAndExtentsFromPoints(const hkVector4*, int, hkVector4& center, hkVector4& ext);
hkResult computeBoxVolumeMassProperties(const hkVector4& halfExtents, hkReal mass, hkMassProperties& result);

__forceinline float max2(float a, float b) { return a > b ? a : b; }

// FUNCTION: 00b60960
void BuildShape(const Geometry& geom, float mass, hkMassProperties& result)
{
  if (mass <= 0.0f)
    mass = 1.0f;
  hkVector4 center, extents;
  Bounds_CenterAndExtentsFromPoints(geom.vertices, geom.count, center, extents);
  hkMassProperties box;
  computeBoxVolumeMassProperties(extents, mass, box);
  box.m_centerOfMass = center;
  extents.setNeg4(center);
  MassAccum acc;
  acc.integrate(geom, extents);
  if (acc.volume <= 0.0f) {
    result = box;
    return;
  }

  result.m_volume = acc.volume;
  result.m_mass = mass;
  acc.getMassProperties(mass, mass / acc.volume, result.m_centerOfMass, result.m_inertiaTensor);
  hkVector4& com = result.m_centerOfMass;
  com.add4(center);
  hkMatrix3& tensor = result.m_inertiaTensor;
  for (int i = 0; i < 3; ++i) {
    if (tensor(i, i) < box.m_inertiaTensor(i, i) * 0.1f) {
      tensor(i, i) = box.m_inertiaTensor(i, i) * 0.1f;
      result.m_centerOfMass(i) = center(i);
      for (int j = 0; j < 3; ++j) {
        if (i != j) {
          float x = max2(0.0f, tensor(j, i));
          tensor(i, j) = x;
          tensor(j, i) = x;
        }
      }
    }
  }
}
