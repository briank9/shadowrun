// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Corrects the contact normal at two edges of a triangle.
// NAME: TriangleEdge_CorrectNormal
#include <math.h>
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const float nx = a.y * b.z - a.z * b.y; const float ny = a.z * b.x - a.x * b.z; const float nz = a.x * b.y - a.y * b.x; x = nx; y = ny; z = nz; w = 0.0f; }
  __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline void mul4(float r) { x *= r; y *= r; z *= r; w *= r; }
  __forceinline void normalize3() { float l = lengthSquared3(); float inv; if (l != 0.0f) inv = 1.0f / (float)sqrt(l); else inv = 0.0f; mul4(inv); }
};
struct VP { const hkVector4* p; };
// FUNCTION: 00a53c20 ?F@@YAXABUhkVector4@@0AAU1@UVP@@@Z
static __declspec(noinline) void F(const hkVector4& b, const hkVector4& c, hkVector4& out, VP pa)
{
  const hkVector4& a = *pa.p;
  hkVector4 e[2];
  e[0].setSub4(b, a);
  e[1].setSub4(c, b);
  out.setCross(e[0], e[1]);
  out.normalize3();
}
void Use(const hkVector4* p, hkVector4& o) { VP q = {p}; F(p[1], p[2], o, q); VP r = {p + 1}; F(p[2], p[3], o, r); }
