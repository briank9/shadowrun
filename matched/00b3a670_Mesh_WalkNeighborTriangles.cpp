// STATUS: 35.6% x87 scheduling only: cross c0/c1 load n.z into a reg instead of fmul [mem] (+6 bytes), dot/len3 order follows; all control flow/ints match
// FLAGS: /O2 /Gy
#include <math.h>

namespace hkMath {
  inline float fabs(float r) { return fabsf(r); }
}

struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
  operator bool() const { return m_bool != 0; }
};

struct __declspec(align(16)) hkVector4 {
  float v[4];
  float& operator()(int i) { return v[i]; }
  const float& operator()(int i) const { return v[i]; }
  void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
  void setSub4(const hkVector4& a, const hkVector4& b) {
    v[0] = a(0) - b(0); v[1] = a(1) - b(1); v[2] = a(2) - b(2); v[3] = a(3) - b(3);
  }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    const float nx = v2(2) * v1(1) - v1(2) * v2(1);
    const float ny = v2(0) * v1(2) - v2(2) * v1(0);
    const float nz = v2(1) * v1(0) - v2(0) * v1(1);
    set(nx, ny, nz, 0.0f);
  }
  float dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
  float lengthSquared3() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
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
  float area;       // +40
  int flag;         // +44
  int pad[2];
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
      const hkVector4& a = *e->v;
      const hkVector4& b = *e->next->v;
      hkVector4 d; d.setSub4(b, a);
      hkVector4 c; c.setCross(d, f->plane);
      float x = c.dot3(a);
      float ax = hkMath::fabs(x);
      float len2 = d.lengthSquared3();
      float tol = len2 * -1e-10;
      if (x * ax < tol) {
        Face* nb = e->twin->face;
        if (!(start->area > 0.0f) || !(nb->area < start->area * 0.9)) {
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
