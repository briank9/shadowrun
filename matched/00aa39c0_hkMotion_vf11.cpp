// STATUS: MATCH (real Havok FPU addMul4 with local scalar copy: m_linearVelocity.addMul4(getMassInv(), imp))
// FLAGS: /O2 /Gy
// DOES: [Physics] Gives a body a push through its middle: changes its speed by the push times 1 / mass.
// NAME: hkMotion_applyLinearImpulse
// hkpMotion::applyLinearImpulse (00aa39c0), real Havok 5.1 FPU bodies
typedef float hkReal;
typedef float hkSimdReal;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  inline void addMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
};
struct hkMotion {
  char pad0[0xd0];
  hkVector4 m_inertiaAndMassInv;
  hkVector4 m_linearVelocity;
  inline hkSimdReal getMassInv() const { return m_inertiaAndMassInv(3); }
  void applyLinearImpulse(const hkVector4& imp) {
    m_linearVelocity.addMul4(getMassInv(), imp);
  }
};
// FUNCTION: 00aa39c0 ?applyLinearImpulse@hkMotion@@QAEXABUhkVector4@@@Z
void fn(hkMotion* m, const hkVector4& imp) { m->applyLinearImpulse(imp); }
