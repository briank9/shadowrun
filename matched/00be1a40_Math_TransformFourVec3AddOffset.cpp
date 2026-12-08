// STATUS: 98.2% y-row: original multiplies dup v0 by m10 from memory, ours loads m10 and fmul st,st(2)
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  float& operator()(int i) { return (&x)[i]; }
  const float& operator()(int i) const { return (&x)[i]; }
  hkVector4() {}
  hkVector4(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  inline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  inline void add4(const hkVector4& a) { x = x + a.x; y = y + a.y; z = z + a.z; w = w + a.w; }
  inline void _setRotatedDir(const struct hkMatrix3& m, const hkVector4& b);
};
struct hkMatrix3 {
  hkVector4 c[3];
  hkMatrix3() {}
  hkMatrix3(const hkMatrix3& o) { c[0] = o.c[0]; c[1] = o.c[1]; c[2] = o.c[2]; }
  const float& operator()(int r, int col) const { return c[col](r); }
};
__forceinline void hkVector4::_setRotatedDir(const hkMatrix3& a, const hkVector4& b)
{
  const float v0 = b(0);
  const float v1 = b(1);
  const float v2 = b(2);
  (*this)(0) = a(0, 0) * v0 + a(0, 1) * v1 + a(0, 2) * v2;
  (*this)(1) = a(1, 0) * v0 + a(1, 1) * v1 + a(1, 2) * v2;
  (*this)(2) = a(2, 0) * v0 + a(2, 1) * v1 + a(2, 2) * v2;
  (*this)(3) = 0.0f;
}
struct hkTransform { hkMatrix3 m_rotation; hkVector4 m_translation; };
struct hkMatrix4 { hkVector4 c[4]; };

// FUNCTION: 00be1a40
static __declspec(noinline) void Math_TransformFourVec3AddOffset(const hkTransform* t, const hkMatrix4* a, hkMatrix4* out)
{
  hkMatrix3 r = t->m_rotation;
  int i = 3;
  do {
    out->c[i]._setRotatedDir(r, a->c[i]);
  } while (--i >= 0);
  out->c[3].setAdd4(out->c[3], t->m_translation);
}

void Caller(const hkTransform* t, const hkMatrix4* a, hkMatrix4* out)
{
  Math_TransformFourVec3AddOffset(t, a, out);
  Math_TransformFourVec3AddOffset(t, a, out);
}
