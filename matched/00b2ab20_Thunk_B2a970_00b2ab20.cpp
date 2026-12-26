// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Moves and scales points so that their box becomes a unit box, and gives out the factors for the way back.
// NAME: hkGeomHull_NormalizePoints
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
  void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
  void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  void mul4(hkReal a) { x *= a; y *= a; z *= a; w *= a; }
  void setAdd4(const hkVector4& a, const hkVector4& b) { for (int i = 0; i < 4; ++i) (*this)(i) = a(i) + b(i); }
  static const hkVector4& getZero();
};
extern const hkVector4 g_vectorZero;   // 0xfeaf50
inline const hkVector4& hkVector4::getZero() { return g_vectorZero; }

struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
  void setZero() { m_col0.setZero4(); m_col1.setZero4(); m_col2.setZero4(); }
  void setDiagonal(hkReal m00, hkReal m11, hkReal m22) {
    setZero();
    (*this)(0,0) = m00; (*this)(1,1) = m11; (*this)(2,2) = m22;
  }
  void setRows(const hkVector4& r0, const hkVector4& r1, const hkVector4& r2) {
    getColumn(0).set(r0(0), r1(0), r2(0));
    getColumn(1).set(r0(1), r1(1), r2(1));
    getColumn(2).set(r0(2), r1(2), r2(2));
  }
  void getRow(int row, hkVector4& r) const {
    r.set(getColumn(0)(row), getColumn(1)(row), getColumn(2)(row));
  }
  void mul(const hkMatrix3& a);   // 0xb41fa0
};

template <class T> struct hkArray {
  T* m_data;
  int m_size;
  int getSize() const { return m_size; }
  T& operator[](int i) { return m_data[i]; }
};

struct hkAabb { hkVector4 m_min, m_max; };
void Bounds_ComputeFromVertexList(hkArray<hkVector4>& verts, hkAabb* out);

// FUNCTION: 00b2ab20
void NormalizeVertices(hkArray<hkVector4>& verts, hkVector4& scale, hkVector4& offset) {
  {
    hkAabb bounds;
    Bounds_ComputeFromVertexList(verts, &bounds);
    const hkVector4& lo = bounds.m_min;
    const hkVector4& hi = bounds.m_max;
    offset.setAdd4(lo, hi);
    offset.mul4(0.5f);
    scale.setSub4(hi, lo);
  }
  const hkReal epsilon = 1.1920928955078125e-7f;
  hkMatrix3 s;
  s.setDiagonal(scale.x > epsilon ? 1.0f / scale.x : 1.0f,
                scale.y > epsilon ? 1.0f / scale.y : 1.0f,
                scale.z > epsilon ? 1.0f / scale.z : 1.0f);
  for (int i = 0; i < verts.getSize(); i++) {
    hkVector4 v;
    v.setSub4(verts[i], offset);
    hkMatrix3 m;
    m.setRows(v, hkVector4::getZero(), hkVector4::getZero());
    m.mul(s);
    m.getRow(0, verts[i]);
  }
}
