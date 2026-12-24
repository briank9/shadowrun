// STATUS: MATCH
// NAME: Hull::WalkNeighbors
// DOES: [Physics] Walks from a hull triangle to its neighbours until it reaches one that the seen point does not lie behind, or one it already visited.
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
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = (a.x - b.x); y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); set(nx, ny, nz, 0.0f); }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
};
struct Face;
struct Edge {
  hkVector4* v; // +0
  Edge* next; // +4
  Edge* twin; // +8
  Face* face; // +c
};
struct Face {
  hkVector4 plane; // +0
  Edge e[3]; // +10
  hkReal area; // +40
  int flag; // +44
};
struct Hull {
  int pad[4];
  void ClearFlags(); // 0xb3b290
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
      const hkVector4& a = *e->v;
      const hkVector4& b = *e->next->v;
      hkVector4 d; d.setSub4(b, a);
      hkVector4 c; c.setCross(d, f->plane);
      hkReal x = c.dot3(a);
      hkReal len2 = d.lengthSquared3();
      hkReal tol = len2 * -(double(1e-5f) * double(1e-5f));
      if (hkMath::fabs(x) * x < tol) {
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
