// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the mass values of a closed body made of triangles; without a proper volume those of its box are taken.
// NAME: hkInertiaTensorComputer_computeGeometryVolumeMassProperties
// Havok hkInertiaTensorComputer::computeGeometryVolumeMassProperties (x87).
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setZero4() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; }
  __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
  __forceinline void add4(const hkVector4& v) { float* p = &x; const float* q = &v.x; for (int i = 0; i < 3; i++) p[i] += q[i]; p[3] += q[3]; }
};
struct hkMatrix3 {
  hkVector4 c[3];
  hkReal& operator()(int r, int col) { return c[col](r); }
  __forceinline void setZero() {
    c[0].x = 0.0f; c[0].y = 0.0f; c[0].z = 0.0f; c[0].w = 0.0f;
    c[1].x = 0.0f; c[1].y = 0.0f; c[1].z = 0.0f; c[1].w = 0.0f;
    c[2].x = 0.0f; c[2].y = 0.0f; c[2].z = 0.0f; c[2].w = 0.0f;
  }
};
struct hkMassProperties {
  hkReal m_volume;
  hkReal m_mass;
  hkVector4 m_centerOfMass;   // +0x10
  hkMatrix3 m_inertiaTensor;  // +0x20
  __forceinline hkMassProperties() : m_volume(0.0f), m_mass(0.0f) { m_centerOfMass.setZero4(); m_inertiaTensor.setZero(); }
};
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
struct hkGeometry {
  hkVector4* m_vertices;
  int m_numVertices;
};
struct MassAccum {
  int pad_0[0x19];
  hkReal m_mass;                 // 0x64
  int pad_68[9];
  void accumulateGeometry(const hkGeometry* geom, const hkVector4& shift);                  // 0xb60530
  void getMassProperties(float mass, float scale, hkVector4& com, hkMatrix3& m);          // 0xb5f630
};
void getAabbCenterAndExtents(const hkVector4* pts, int n, hkVector4& center, hkVector4& ext);  // 0xb5f770
hkResult computeBoxVolumeMassProperties(const hkVector4& halfExtents, hkReal mass, hkMassProperties& result);  // 0xb5ed30
template <class T> inline T hkMax2(T x, T y) { return x > y ? x : y; }

// FUNCTION: 00b60be0
hkResult computeGeometryVolumeMassProperties(const hkGeometry* geom, hkReal mass, hkMassProperties& result)
{
  if (mass <= 0.0f) return HK_FAILURE;
  hkVector4 center;
  hkVector4 extents;
  getAabbCenterAndExtents(geom->m_vertices, geom->m_numVertices, center, extents);
  hkMassProperties boxProps;
  computeBoxVolumeMassProperties(extents, mass, boxProps);
  boxProps.m_centerOfMass.set(center);
  hkVector4& shift = extents;
  shift.setNeg4(center);
  MassAccum acc;
  acc.accumulateGeometry(geom, shift);
  hkReal volume = acc.m_mass;
  if (volume <= 0.0f) return HK_FAILURE;
  result.m_volume = volume;
  result.m_mass = mass;
  hkReal density = mass / volume;
  acc.getMassProperties(mass, density, result.m_centerOfMass, result.m_inertiaTensor);
  result.m_centerOfMass.add4(center);
  hkMatrix3& I = result.m_inertiaTensor;
  for (int i = 0; i < 3; i++) {
    if (I(i, i) < boxProps.m_inertiaTensor(i, i) * 0.1f) {
      I(i, i) = boxProps.m_inertiaTensor(i, i) * 0.1f;
      result.m_centerOfMass(i) = center(i);
      for (int j = 0; j < 3; j++) {
        if (j != i) {
          hkReal v = hkMax2(0.0f, I(j, i));
          I(i, j) = v;
          I(j, i) = v;
        }
      }
    }
  }
  return HK_SUCCESS;
}
