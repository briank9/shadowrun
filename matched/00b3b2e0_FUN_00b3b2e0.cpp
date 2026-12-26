// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Joins a new corner to all open edges with new triangles (second kind; returns 2 when an edge is missing).
// NAME: hkPolytope_AddConeB
// retry2_2195: stock 00b3abf0 helpers (loop mul4, lengthInverse3 ternary, fixed operator= v[2] copy), J_(&a) on dot3 x leaf, nrm x/y/z self-assigns after normalize3.
#include <math.h>
#pragma intrinsic(sqrt)
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline float Pad(float a) { float q = a; return q; }
namespace hkMath {
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt((double)r); }
}
struct __declspec(align(16)) hkVector4 {
  float v[4];
  float& operator()(int i) { return v[i]; }
  __forceinline hkVector4& operator=(const hkVector4& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; return *this; }
  const float& operator()(int i) const { return v[i]; }
  __forceinline void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
    for (int i = 0; i < 4; i++) v[i] = a(i) - b(i);
  }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const float nx = v1(1) * v2(2) - v1(2) * v2(1);
    const float ny = v1(2) * v2(0) - v1(0) * v2(2);
    const float nz = v2(1) * v1(0) - v2(0) * v1(1);
    set(nx, ny, nz, 0.0f);
  }
  __forceinline float dot3(const hkVector4& a) const { return v[0] * J_(&a)->v[0] + v[1] * a(1) + v[2] * a(2); }
  __forceinline float lengthSquared3() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0.0f; }
  __forceinline void mul4(hkReal s) { for (int i = 0; i < 4; i++) v[i] *= s; }
  __forceinline void normalize3() { hkReal i = lengthInverse3(); mul4(i); }
};

struct Face;
struct Edge;
struct Vertex {
  hkVector4 pos;   // +0
  int pad[8];      // +10
  Edge* edge;      // +30
};
struct Edge {
  Vertex* v;      // +0
  Edge* next;     // +4
  Edge* twin;     // +8
  Face* face;     // +c
};
struct Face {
  hkVector4 plane;  // +0
  Edge e[3];        // +10
  float dist;       // +40
};
struct FaceArray {
  Face** data;
  int size;
};

struct Hull {
  char pad_0[8];
  int n8;
  char pad_c[4];
  int n10;
  int buildFan(FaceArray* faces, int unused, Edge* edge, Vertex** apex);
  inline void ClearStrides() {
    int i = 0;
    if (0 < n10) {
      int* p = (int*)((char*)this + 0xfb4);
      do { *p = 0; i = i + 1; p += 0x14; } while (i < n10);
    }
    i = 0;
    if (0 < n8) {
      int* q = (int*)((char*)this + 0x50);
      do { *q = 0; i = i + 1; q += 0x10; } while (i < n8);
    }
  }
};

// FUNCTION: 00b3b2e0
int Hull::buildFan(FaceArray* faces, int unused, Edge* edge, Vertex** apex) {
  Edge* e = edge;
  int n = faces->size;
  for (int i = 0; i < n; i++) {
    if (!e) return 2;
    Face* f = faces->data[i];
    Face* nf = (i + 1 < n) ? faces->data[i + 1] : faces->data[0];
    f->e[0].face = f;
    f->e[1].face = f;
    f->e[2].face = f;
    f->e[0].next = &f->e[1];
    f->e[2].next = &f->e[0];
    f->e[1].next = &f->e[2];
    Vertex* va = e->next->v;
    Vertex* vb = e->v;
    Vertex* vc = *apex;
    f->e[0].v = va;
    f->e[1].v = vb;
    f->e[2].v = vc;
    e->twin = &f->e[0];
    f->e[0].twin = e;
    nf->e[1].twin = &f->e[2];
    f->e[2].twin = &nf->e[1];
    hkVector4 d0; d0.setSub4(va->pos, vb->pos);
    hkVector4 d1; d1.setSub4(vb->pos, vc->pos);
    hkVector4 nrm; nrm.setCross(d0, d1);
    hkReal len2 = nrm.lengthSquared3();
    if (len2 == 0.0f) return 2;
    nrm.normalize3();
    nrm.v[0] = nrm.v[0];
    nrm.v[1] = nrm.v[1];
    nrm.v[2] = nrm.v[2];
    f->dist = nrm.dot3(va->pos);
    f->plane = nrm;
    Vertex* nv = e->next->v;
    e = nv->edge;
    nv->edge = 0;
  }
  ClearStrides();
  return (edge != e) ? 2 : 0;
}
