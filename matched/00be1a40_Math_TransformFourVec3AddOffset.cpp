// STATUS: MATCH
// DOES: [Physics] Moves the four columns of a matrix by a rigid transform: rotates each one and adds the translation to the last.
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  hkVector4() {}
  __forceinline hkVector4(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  inline void _setRotatedDir(const struct hkMatrix3& m, const hkVector4& b);
};
struct hkMatrix3 {
  hkVector4 c[3];
  hkMatrix3() {}
  hkMatrix3(const hkMatrix3& o) { c[0] = o.c[0]; c[1] = o.c[1]; c[2] = o.c[2]; }
  __forceinline const hkReal& operator()(int r, int col) const { return c[col](r); }
};
__forceinline void hkVector4::_setRotatedDir(const hkMatrix3& a, const hkVector4& b) {
  const hkReal v0 = b(0); const hkReal v1 = b(1); const hkReal v2 = b(2);
  hkVector4& d = *this;
  d(0) = a(0,0) * v0 + a(0,1) * v1 + a(0,2) * v2;
  d(1) = a(1,0) * v0 + a(1,1) * v1 + a(1,2) * v2;
  d(2) = a(2,0) * v0 + a(2,1) * v1 + a(2,2) * v2;
  d(3) = 0.0f;
}

struct hkTransform { hkMatrix3 m_rotation; hkVector4 m_translation; };
struct hkMatrix4 { hkVector4 c[4]; __forceinline hkVector4& getColumn(int i) { return c[i]; } __forceinline const hkVector4& getColumn(int i) const { return c[i]; } };

// FUNCTION: 00be1a40
static __declspec(noinline) void Math_TransformFourVec3AddOffset(const hkTransform* t, const hkMatrix4* a, hkMatrix4* out)
{
  hkMatrix3 r = t->m_rotation;
  int i = 3;
  do {
    const hkVector4& v = a->c[i];
    hkVector4& o = out->c[i];
    o._setRotatedDir(r, v);
  } while (--i >= 0);
  hkVector4& p = out->c[3];
  p.setAdd4(p, t->m_translation);
}
void Caller(const hkTransform* t, const hkMatrix4* a, hkMatrix4* out)
{
  Math_TransformFourVec3AddOffset(t, a, out);
  Math_TransformFourVec3AddOffset(t, a, out);
}
