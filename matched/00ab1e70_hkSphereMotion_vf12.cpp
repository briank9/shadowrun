// STATUS: PARTIAL
// FLAGS: /O2 /Gy
// hkSphereMotion::vf12 (00ab1e70)
__declspec(align(16)) struct hkVector4 {
  float x, y, z, w;
};
struct hkSphereMotion {
  char pad0[0x60];
  hkVector4 m_com;
  char pad1[0x60];
  hkVector4 m_inertiaAndMassInv;
  hkVector4 m_linearVelocity;
  hkVector4 m_angularVelocity;
  void vf12(const hkVector4& imp, const hkVector4& p) {
    float invMass = m_inertiaAndMassInv.w;
    m_linearVelocity.x += imp.x * invMass;
    m_linearVelocity.y += imp.y * invMass;
    m_linearVelocity.z += imp.z * invMass;
    m_linearVelocity.w += imp.w * invMass;
    hkVector4 r;
    r.x = p.x - m_com.x;
    r.y = p.y - m_com.y;
    r.z = p.z - m_com.z;
    hkVector4 torque;
    torque.x = r.y * imp.z - r.z * imp.y;
    torque.y = r.z * imp.x - r.x * imp.z;
    torque.z = r.x * imp.y - r.y * imp.x;
    torque.w = 0.0f;
    m_angularVelocity.x += m_inertiaAndMassInv.x * torque.x;
    m_angularVelocity.y += m_inertiaAndMassInv.y * torque.y;
    m_angularVelocity.z += m_inertiaAndMassInv.z * torque.z;
    m_angularVelocity.w += m_inertiaAndMassInv.w * torque.w;
  }
};
// FUNCTION: 00ab1e70 ?vf12@hkSphereMotion@@QAEXABUhkVector4@@0@Z
void fn(hkSphereMotion* m, const hkVector4& imp, const hkVector4& p) { m->vf12(imp, p); }
