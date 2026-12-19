// STATUS: PARTIAL
// hkMotion::vf11 (00aa39c0)
struct hkMotion {
  char pad[0xdc];
  float m_invMass;
  float m_linVel[4];
  void applyLinearImpulse(const float* p) {
    float s = m_invMass;
    m_linVel[0] += s * p[0];
    m_linVel[1] += s * p[1];
    m_linVel[2] += s * p[2];
    m_linVel[3] += s * p[3];
  }
};
// FUNCTION: 00aa39c0 ?applyLinearImpulse@hkMotion@@QAEXPBM@Z
void fn(hkMotion* m, const float* p) { m->applyLinearImpulse(p); }
