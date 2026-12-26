// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets all three parts of an inertia to the largest one (Probably: to make a body turn the same way round all axes).
// NAME: hkInertiaTensorComputer_makeSpherical_00b604a0
typedef float hkReal;
struct __declspec(align(16)) hkQuadReal { hkReal v[4]; };
struct hkVector4 {
  hkQuadReal q;
  void setAll(hkReal x) { q.v[0] = x; q.v[1] = x; q.v[2] = x; q.v[3] = x; }
  void setZero4() { setAll(0.0f); }
  hkReal& operator()(int i) { return q.v[i]; }
};
struct hkMatrix3 {
  hkVector4 c[3];
  hkReal& operator()(int r, int col) { return c[col](r); }
  void setZero() { c[0].setZero4(); c[1].setZero4(); c[2].setZero4(); }
};

template <class T> inline T hkMax2(T x, T y) { return x > y ? x : y; }

// FUNCTION: 00b604a0
void Mat4_ZeroAndSetDiagonal(hkMatrix3& mat0)
{
  __declspec(align(16)) hkMatrix3* pm = &mat0; hkMatrix3& mat = *pm;
  hkReal d = hkMax2(hkMax2(mat(0, 0), mat(1, 1)), mat(2, 2));
  mat.setZero();
  mat(0, 0) = d;
  mat(1, 1) = d;
  mat(2, 2) = d;
}
