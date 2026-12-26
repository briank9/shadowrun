// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Part of the mass of a body made of triangles: turns the sums into the middle of mass and the inertia.
// NAME: hkInertiaTensorComputer_FinishIntegrals_00b5f630
// Havok mass-properties accumulator: centre of mass = first moment / mass, inertia from the second
// moments (scaled), shifted to the centre of mass (parallel-axis theorem). x87 code (no SSE2).
struct hkVector4 { float x, y, z, w; };
struct hkMatrix3 { hkVector4 c0, c1, c2; };

struct MassAccum {
  char pad_0[0x64];
  float m_mass;                 // 0x64
  float m_fx, m_fy, m_fz;       // 0x68 first moment
  float m_xx, m_yy, m_zz;       // 0x74 second moments
  float m_xy, m_yz, m_zx;       // 0x80 products
  void getMassProperties(float mass, float scale, hkVector4& com, hkMatrix3& m);
};

// FUNCTION: 00b5f630
void MassAccum::getMassProperties(float mass, float scale, hkVector4& com, hkMatrix3& m)
{
  com.x = m_fx / m_mass;
  com.y = m_fy / m_mass;
  com.z = m_fz / m_mass;
  m.c0.x = (m_zz + m_yy) * scale;
  m.c1.y = (m_zz + m_xx) * scale;
  m.c2.z = (m_yy + m_xx) * scale;
  float ns = -scale;
  float t;
  t = m_xy * ns; m.c0.y = t; m.c1.x = t;
  t = m_yz * ns; m.c1.z = t; m.c2.y = t;
  t = ns * m_zx; m.c2.x = t; m.c0.z = t;
  m.c0.x -= mass * (com.y * com.y + com.z * com.z);
  m.c1.y -= mass * (com.x * com.x + com.z * com.z);
  m.c2.z -= mass * (com.x * com.x + com.y * com.y);
  t = com.x * mass * com.y + m.c0.y; m.c0.y = t; m.c1.x = t;
  t = com.y * mass * com.z + m.c1.z; m.c1.z = t; m.c2.y = t;
  t = mass * com.z * com.x + m.c2.x; m.c2.x = t; m.c0.z = t;
}
