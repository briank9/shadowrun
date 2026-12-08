// STATUS: 97.1% only the fld/fmul operand choice of the x-product differs in both loops (x87, operand order in source has no effect)
// FLAGS: /O2 /Gy /EHsc
// Havok: are all vertices of two arrays inside the given planes (dist < tolerance)?
typedef float hkReal;
struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) { m_bool = (char)b; }
  operator bool() const { return m_bool != 0; }
};
struct hkVector4 { hkReal x, y, z, w;
  hkReal dot4xyz1(const hkVector4& o) const { hkReal r = x * o.x + y * o.y + z * o.z + w; return r; }
  hkReal dot3(const hkVector4& o) const { return x * o.x + y * o.y + z * o.z; }
};
template<class T> struct hkArray {
  T* m_data; int m_size;
  int getSize() const { return m_size; }
  const T& operator[](int i) const { return m_data[i]; }
};
static inline hkReal dist(const hkVector4& p, const hkVector4& v) {
  return v.y * p.y + v.x * p.x + v.z * p.z + p.w;
}

static inline hkReal distB(const hkVector4& v, const hkVector4& p) { return v.x * p.x + v.y * p.y + v.z * p.z + p.w; }
static inline hkReal dist2(const hkVector4& p, const hkVector4& v) { return v.x * p.x + v.y * p.y + v.z * p.z + p.w; }
// FUNCTION: 00b39b50
hkBool checkVertices(const hkArray<hkVector4>& a, const hkArray<hkVector4>& b, const hkArray<hkVector4>& planes, hkReal tol) {
  hkBool result = true;
  for (int i = 0; result && i < planes.getSize(); i++) {
    for (int j = 0; result && j < a.getSize(); j++) {
      hkReal d = planes[i].dot4xyz1(a[j]);
      result = result && (d < tol);
    }
    for (int j = 0; result && j < b.getSize(); j++) {
      result = result && (distB(b[j], planes[i]) < tol);
    }
  }
  return result;
}
