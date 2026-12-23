// STATUS: 98.3% only the two factors of the y product in c.dot3(a) load in the other order (orig c.y first, then a.y)
// NOTE: the extra local references (n, n1, c1, d2) emit no code; they fix the x87 load order.
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
namespace hkMath { inline hkReal fabs(hkReal r) { return hkReal(::fabs(double(r))); } }
struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) { m_bool = (char)b; }
  operator bool() const { return m_bool != 0; }
};
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
    const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
    const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
    (*this)(0) = nx; (*this)(1) = ny; (*this)(2) = nz; (*this)(3) = 0.0f;
  }
  __forceinline void setCrossN(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(2)*v2(1) - v1(1)*v2(2);
    const hkReal ny = v1(0)*v2(2) - v1(2)*v2(0);
    const hkReal nz = v1(1)*v2(0) - v1(0)*v2(1);
    x = nx; y = ny; z = nz; w = 0.0f; }
  hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  hkReal dotY(const hkVector4& a) const { return x * a.x + a.y * y + z * a.z; }
  hkReal lengthSquared3() const { return dot3(*this); }
};
struct Face;
struct Edge {
  hkVector4* v;   // +0
  Edge* next;     // +4
  Edge* twin;     // +8
  Face* face;     // +c
};
struct Face {
  hkVector4 plane;  // +0
  Edge e[3];        // +10
  hkReal area;      // +40
  int flag;         // +44
};
struct Hull {
  int pad[4];
  void ClearFlags();   // 0xb3b290
  Face* WalkNeighbors(Face* start);
};
// FUNCTION: 00b3a670
Face* Hull::WalkNeighbors(Face* start) {
  ClearFlags();
  Face* f = start;
  Edge* prev = 0;
  hkBool done = false;
  int i;
  do {
    if (done) break;
    f->flag = 3;
    for (i = 0; i < 3; i++) {
      Edge* e = &f->e[i];
      if (e == prev) continue;
      const hkVector4* pa = e->v; const hkVector4* pb = e->next->v;
#define a (*pa)
#define b (*pb)

      const hkVector4& n0 = f->plane; const hkVector4& n = n0;
      hkVector4 d; hkVector4 c; d.setSub4(b, a);
       const hkVector4& n1 = f->plane;  c.setCross(d, n1);
       const hkVector4& c1 = c;  hkReal x = c1.dot3(a);
      hkReal lhs = hkMath::fabs(x) * x;
#define lhs (x * hkMath::fabs(x))
       const hkVector4& d2 = d;  hkReal len2 = d2.lengthSquared3();
      hkReal tol = len2 * -1e-10f;
      if (lhs < tol) {
        Face* nb = e->twin->face;
        if (!(start->area > 0.0f && nb->area < start->area * 0.9f)) {
          prev = f->e[i].twin;
          f = nb;
          done = (nb->flag == 3);
          break;
        }
      }
    }
  } while (i != 3);
  return f;
}
