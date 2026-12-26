// STATUS: MATCH
// Havok hkVector4Util::rotatePoints-style (x87 build): local hkMatrix3 copy + forceinline _setRotatedDir.
// FLAGS: /O2 /Gy
// DOES: [Math] Turns a number of vectors by a rotation matrix.
// NAME: hkVector4Util_rotatePoints
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  inline void _setRotatedDir(const struct hkMatrix3& a, const hkVector4& b);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  hkReal& operator()(int r, int c) { return (&m_col0)[c].v[r]; }
  const hkReal& operator()(int r, int c) const { return (&m_col0)[c].v[r]; }
};
__forceinline void hkVector4::_setRotatedDir(const hkMatrix3& a, const hkVector4& b) {
  const hkReal b0 = b(0);
  const hkReal b1 = b(1);
  const hkReal b2 = b(2);
  v[0] = a(0,0)*b0 + a(0,1)*b1 + a(0,2)*b2;
  v[1] = a(1,0)*b0 + a(1,1)*b1 + a(1,2)*b2;
  v[2] = a(2,0)*b0 + a(2,1)*b1 + a(2,2)*b2;
  v[3] = 0;
}

// FUNCTION: 00b3d2e0
void Xform_ApplyMatrixToVec4Array(const hkMatrix3& mp, const hkVector4* in, int n, hkVector4* out) {
  hkMatrix3 m;
  m(0,0) = mp(0,0); m(1,0) = mp(1,0); m(2,0) = mp(2,0);
  m(0,1) = mp(0,1); m(1,1) = mp(1,1); m(2,1) = mp(2,1);
  m(0,2) = mp(0,2); m(1,2) = mp(1,2); m(2,2) = mp(2,2);
  int i = n - 1; do {
    const hkVector4& s = in[i]; hkVector4& o = out[i]; o._setRotatedDir(m, s);
  } while (--i >= 0);
}
