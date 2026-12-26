// STATUS: MATCH (real Havok FPU bodies: addMul4 local scalar, setCross, _setRotatedInverseDir, setMul4, _setRotatedDir=_setMul3 forceinline, add4)
// FLAGS: /O2 /Gy
// DOES: [Physics] Gives a body a push at a point: changes its speed and its turning.
// NAME: hkBoxMotion_applyPointImpulse
// hkpBoxMotion::applyPointImpulse (00abfdd0, filed as hkThinBoxMotion::vf12), real Havok 5.1 FPU bodies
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
  inline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
  __forceinline void _setMul3(const struct hkMatrix3& r, const hkVector4& v);
  __forceinline void _setRotatedDir(const struct hkMatrix3& r, const hkVector4& v) { _setMul3(r, v); }
  __forceinline void _setRotatedInverseDir(const struct hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  inline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
  t(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
  t(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
  t(3) = 0;
}
__forceinline void hkVector4::_setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(0,0)*v0 + r(1,0)*v1 + r(2,0)*v2;
  t(1) = r(0,1)*v0 + r(1,1)*v1 + r(2,1)*v2;
  t(2) = r(0,2)*v0 + r(1,2)*v1 + r(2,2)*v2;
  t(3) = 0;
}
struct hkBoxMotion {
  char pad0[0x10];
  hkMatrix3 m_rotation;
  char pad1[0x20];
  hkVector4 m_com;
  char pad2[0x60];
  hkVector4 m_inertiaAndMassInv;
  hkVector4 m_linearVelocity;
  hkVector4 m_angularVelocity;
  inline hkSimdReal getMassInv() const { return m_inertiaAndMassInv(3); }
  void applyPointImpulse(const hkVector4& imp, const hkVector4& p) {
    m_linearVelocity.addMul4(getMassInv(), imp);
    hkVector4 relMassCenter; relMassCenter.setSub4(p, m_com);
    hkVector4 crossWs; crossWs.setCross(relMassCenter, imp);
    hkVector4 crossLs; crossLs._setRotatedInverseDir(m_rotation, crossWs);
    hkVector4 deltaVelLs; deltaVelLs.setMul4(m_inertiaAndMassInv, crossLs);
    hkVector4 deltaVelWs; deltaVelWs._setRotatedDir(m_rotation, deltaVelLs);
    m_angularVelocity.add4(deltaVelWs);
  }
};
// FUNCTION: 00abfdd0 ?applyPointImpulse@hkBoxMotion@@QAEXABUhkVector4@@0@Z
void fn(hkBoxMotion* m, const hkVector4& imp, const hkVector4& p) { m->applyPointImpulse(imp, p); }
