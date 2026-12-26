// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Tells whether all points of two lists lie inside all planes, with a tolerance.
// NAME: hkGeomHull_ArePointsInside
// Havok: are all vertices of two arrays inside the given planes (dist < tolerance)?
template<class T> __forceinline T KJ_(T x) { return x ? x : x; }
typedef float hkReal;
struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) { m_bool = (char)b; }
  operator bool() const { return m_bool != 0; }
};
template<class T> __forceinline T J0_(T x) { return KJ_(x ? x : x); }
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
      hkReal d = planes[i].dot4xyz1(*J0_(&a[j]));
      result = result && (d < tol);
    }
    for (int j = 0; result && j < b.getSize(); j++) {
      result = result && (planes[i].dot4xyz1(b[j]) < tol);
    }
  }
  return result;
}
