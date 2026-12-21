// STATUS: 50.3% in.col(i).setMul4(m_inertiaAndMassInv(i), rot.col(i)) + outlined setMulInverse(in, rot); orig spills the 3 diag scalars to [esp+4..c] first and col0 loads the scalar first (locals/vector/struct-hkSimdReal/setDiagonal forms all lower)
// FLAGS: /O2 /Gy
// hkpBoxMotion::getInertiaInvWorld (00abfb30)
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
  __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
  inline void setZero4() { x = y = z = w = 0; }
  inline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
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
  void changeBasis(const hkMatrix3& t);
  void setMulInverse(const hkMatrix3& a, const hkMatrix3& b);
  __forceinline void setZero() { hkVector4 zero; zero.setZero4(); getColumn(0) = zero; getColumn(1) = zero; getColumn(2) = zero; }
  __forceinline void setDiagonal(hkReal m00, hkReal m11, hkReal m22) { setZero(); (*this)(0,0) = m00; (*this)(1,1) = m11; (*this)(2,2) = m22; }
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
  void getInertiaInvWorld(hkMatrix3& inertiaInv) const {
    hkMatrix3 in;
    in.getColumn(0).setMul4(m_inertiaAndMassInv(0), m_rotation.getColumn(0));
    in.getColumn(1).setMul4(m_inertiaAndMassInv(1), m_rotation.getColumn(1));
    in.getColumn(2).setMul4(m_inertiaAndMassInv(2), m_rotation.getColumn(2));
    inertiaInv.setMulInverse(in, m_rotation);
  }
};
// FUNCTION: 00abfb30 ?getInertiaInvWorld@hkBoxMotion@@QBEXAAUhkMatrix3@@@Z
void fn(const hkBoxMotion* m, hkMatrix3& inertiaInv) { m->getInertiaInvWorld(inertiaInv); }
