// STATUS: 20.9% (score with tools/match/ltcg.py; check.py ~12%) LTCG shape: eps kept in st0 across the call, result ptr in ebx. Missing: fabsf store/reload temp per component (LTCG here will not inline fabsf; a volatile temp breaks stack packing, frame +0x10), inner-loop n>0 guard, i/j/n slot order
// FLAGS: /O2 /Gy /EHsc
// Havok: validate a convex hull geometry: vertices inside planes, no degenerate / duplicate triangles,
// every triangle has all three edges shared, and the Euler characteristic holds.
#include <math.h>
#pragma intrinsic(fabs)
typedef float hkReal;
namespace hkMath {
  __forceinline float fabs(float r) { return (float)::fabs((double)r); }
}
struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) { m_bool = (char)b; }
  operator bool() const { return m_bool != 0; }
};
struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w;
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setAbs4(const hkVector4& a) { x = hkMath::fabs(a.x); y = hkMath::fabs(a.y); z = hkMath::fabs(a.z); w = hkMath::fabs(a.w); }
  __forceinline int compareLessThanEqual4(hkReal e) const {
    return (x <= e ? 8 : 0) | (y <= e ? 4 : 0) | (z <= e ? 2 : 0) | (w <= e ? 1 : 0);
  }
};
template<class T> struct hkArray {
  T* m_data; int m_size;
  int getSize() const { return m_size; }
  const T& operator[](int i) const { return m_data[i]; }
};
struct Tri {
  hkVector4 plane;
  unsigned short* a;   // 0x10
  unsigned short* b;   // 0x14
  unsigned short* c;   // 0x18
  int pad;
};
struct Geo { int pad0; int pad4; int numEdges; };

__declspec(noinline) hkBool Geom_CheckSharedEdges(const Tri* t1, const Tri* t2, bool* e0, bool* e1, bool* e2)
{
  int a0 = *t1->a; int a1 = *t1->b; int a2 = *t1->c;
  int b0 = *t2->a; int b1 = *t2->b; int b2 = *t2->c;
  hkBool ok = true;
  if (a0 == b0) {
    if (a1 == b1 || a1 == b2) { if (*e0) ok = false; *e0 = true; }
    if (a2 == b1 || a2 == b2) { if (*e1) ok = false; *e1 = true; }
  }
  if (a0 == b1) {
    if (a1 == b2) { if (*e0) ok = false; *e0 = true; }
    if (a2 == b2) { if (*e1) ok = false; *e1 = true; }
  }
  if ((a1 == b0 && (a2 == b1 || a2 == b2)) || (a1 == b1 && a2 == b2)) { if (*e2) ok = false; *e2 = true; }
  return ok;
}
hkBool checkVertices(const hkArray<hkVector4>& a, const hkArray<hkVector4>& b, const hkArray<hkVector4>& planes, hkReal tol);

static __forceinline bool sameTri(const Tri& p, const Tri& q) {
  if (*p.a == *q.a && *p.b == *q.b && *p.c == *q.c) {
    hkVector4 d;
    d.setSub4(p.plane, q.plane);
    d.setAbs4(d);
    if ((d.compareLessThanEqual4(0.001f) & 0xf) == 0xf) return true;
  }
  return false;
}

// FUNCTION: 00b39d60
hkBool Geom_CompareVertexPairs(const hkArray<hkVector4>& a, const Geo& g, const hkArray<hkVector4>& b,
                               const hkArray<hkVector4>& planes, const hkArray<Tri>& tris, hkReal tol)
{
  hkBool res = true;
  res = (bool)checkVertices(a, b, planes, tol);
  int n = tris.getSize();
  for (int i = 0; i < n; i++) {
    res = res && *tris[i].a != *tris[i].b && *tris[i].b != *tris[i].c;
    bool e0 = false, e1 = false, e2 = false;
    for (int j = 0; j < n; j++) {
      if (i != j) {
        res = res && !sameTri(tris[i], tris[j]);
        res = res && Geom_CheckSharedEdges(&tris[i], &tris[j], &e0, &e1, &e2);
      }
    }
    res = res && e0 && e1 && e2;
  }
  if (b.getSize() > 2) {
    res = res && (n - g.numEdges / 2 - 2 + b.getSize() == 0);
  }
  return res;
}
