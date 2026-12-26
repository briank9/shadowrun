// STATUS: MATCH (real Havok FPU bodies: addMul4(getMassInv(), imp) with local scalar copy, setSub4, setCross, addMul4(m_inertiaAndMassInv, crossWs))
// FLAGS: /O2 /Gy
// DOES: [Physics] Gives a body a push at a point: changes its speed and its turning.
// NAME: hkSphereMotion_applyPointImpulse
// hkpSphereMotion::applyPointImpulse (00ab1e70), real Havok 5.1 FPU bodies
typedef float hkReal;
typedef float hkSimdReal;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  inline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  inline void addMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  inline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
  inline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
    const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
    const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
    this->set(nx, ny, nz, 0.0f);
  }
  inline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  inline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
  inline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
};
struct hkSphereMotion {
  char pad0[0x60];
  hkVector4 m_com;
  char pad1[0x60];
  hkVector4 m_inertiaAndMassInv;
  hkVector4 m_linearVelocity;
  hkVector4 m_angularVelocity;
  inline hkSimdReal getMassInv() const { return m_inertiaAndMassInv(3); }
  void vf12(const hkVector4& imp, const hkVector4& p) {
    m_linearVelocity.addMul4(getMassInv(), imp);
    hkVector4 relMassCenter; relMassCenter.setSub4(p, m_com);
    hkVector4 crossWs; crossWs.setCross(relMassCenter, imp);
    m_angularVelocity.addMul4(m_inertiaAndMassInv, crossWs);
  }
};
// FUNCTION: 00ab1e70 ?vf12@hkSphereMotion@@QAEXABUhkVector4@@0@Z
void fn(hkSphereMotion* m, const hkVector4& imp, const hkVector4& p) { m->vf12(imp, p); }
