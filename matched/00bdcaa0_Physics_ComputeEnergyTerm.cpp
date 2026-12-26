// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out how easily two bodies give way along one solver row: turning part and masses, plus a tiny amount.
// NAME: hk1Lin2AngJacobian_GetDiagonal
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline float horizontalAdd4() const { return x + y + z + w; }
};
struct hkMotion { char pad[0x30]; hkVector4 m_inertiaAndMassInv; };
struct hkJac {
  char pad[0x10];
  hkVector4 m_angular0;
  hkVector4 m_angular1;
  float getInvMass(const hkMotion* mA, const hkMotion* mB) const;
};

// FUNCTION: 00bdcaa0
float hkJac::getInvMass(const hkMotion* mA, const hkMotion* mB) const
{
  hkVector4 a; a.setMul4(m_angular0, m_angular0);
  hkVector4 b; b.setMul4(m_angular1, m_angular1);
  a.mul4(mA->m_inertiaAndMassInv);
  b.mul4(mB->m_inertiaAndMassInv);
  a.add4(b);
  a.w = mA->m_inertiaAndMassInv.w + mB->m_inertiaAndMassInv.w;
  float r = a.horizontalAdd4();
  return r + (double)1.1920929e-07f;
}
