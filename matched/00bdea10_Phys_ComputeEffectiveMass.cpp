// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out how easily two bodies turn along one solver row without a push in a straight line, plus a tiny amount.
// NAME: hk2AngJacobian_GetDiagonal
// Havok (FPU hkVector4): inverse effective mass of an angular jacobian pair: sum(ang0^2*invI_A + ang1^2*invI_B) + eps.
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  inline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  inline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  inline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  inline float horizontalAdd3() const { return x + y + z; }
};
struct Body { char pad_0[0x30]; hkVector4 m_invInertia; };

struct AngularJacobian {
  hkVector4 m_angular[2];
  float getInvEffMass(const Body* a, const Body* b) const;
};

// FUNCTION: 00bdea10
float AngularJacobian::getInvEffMass(const Body* a, const Body* b) const {
  hkVector4 t0; t0.setMul4(m_angular[0], m_angular[0]);
  hkVector4 t1; t1.setMul4(m_angular[1], m_angular[1]);
  t0.mul4(a->m_invInertia);
  t1.mul4(b->m_invInertia);
  t0.add4(t1);
  float s = t0.horizontalAdd3();
  return float(s + (double)1.1920929e-07f);
}
