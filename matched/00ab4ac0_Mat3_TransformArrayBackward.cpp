// STATUS: 69.7% x87 operand roles differ in the loop (orig y*[m1], m0-reg*x; ours m1-reg*y, x*[m0]); source-form invariant
// Havok hkVector4Util::rotateInversePoints-style (x87 build): local hkMatrix3 copy + forceinline _setRotatedInverseDir.
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  inline void _setRotatedInverseDir(const struct hkMatrix3& a, const hkVector4& b);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  hkReal& operator()(int r, int c) { return (&m_col0)[c].v[r]; }
  const hkReal& operator()(int r, int c) const { return (&m_col0)[c].v[r]; }
};
__forceinline void hkVector4::_setRotatedInverseDir(const hkMatrix3& a, const hkVector4& b) {
  const hkReal b0 = b(0);
  const hkReal b1 = b(1);
  const hkReal b2 = b(2);
  v[0] = a(0,0)*b0 + a(1,0)*b1 + a(2,0)*b2;
  v[1] = a(0,1)*b0 + a(1,1)*b1 + a(2,1)*b2;
  v[2] = a(0,2)*b0 + a(1,2)*b1 + a(2,2)*b2;
  v[3] = 0;
}

// FUNCTION: 00ab4ac0
void Mat3_TransformArrayBackward(const hkMatrix3& mp, const hkVector4* in, int n, hkVector4* out) {
  hkMatrix3 m;
  m(0,0) = mp(0,0); m(1,0) = mp(1,0); m(2,0) = mp(2,0);
  m(0,1) = mp(0,1); m(1,1) = mp(1,1); m(2,1) = mp(2,1);
  m(0,2) = mp(0,2); m(1,2) = mp(1,2); m(2,2) = mp(2,2);
  int i = n - 1; do {
    out[i]._setRotatedInverseDir(m, in[i]);
  } while (--i >= 0);
}
