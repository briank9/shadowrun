// STATUS: 98.1% x87 only: 2nd loop dot3 loads n.y*d.y before n.x*d.x (orig x first); source order/forms do not change it
// FLAGS: /O2 /Gy
struct hkVector4 {
  float x, y, z, w;
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  __forceinline float dot3(const hkVector4& o) const { return x * o.x + y * o.y + z * o.z; }
};
struct Edge { unsigned short v; unsigned short pad; int next; };
struct Hull { hkVector4* verts; Edge* edges; int count; };
struct WalkResult { Edge* a; Edge* b; int i8; int ic; float dist; };

void Vec3_BuildOrthoBasis(const hkVector4* a, const hkVector4* b, hkVector4* n);

// FUNCTION: 00b2b6d0
void Geom_HullExtremeWalk(Hull* ha, Hull* hb, WalkResult* r, hkVector4* n)
{
  hkVector4* verts = ha->verts;
  r->a = ha->edges;
  r->b = hb->edges;
  r->dist = 0.0f;
  Edge* ea = *(Edge* volatile*)&r->a;
  r->i8 = 0;
  r->ic = -1;
  const hkVector4* pB = &verts[(*(Edge* volatile*)&r->b)->v];
  const hkVector4* pA = &verts[ea->v];
  Vec3_BuildOrthoBasis(pA, pB, n);
  int iters = (hb->count + ha->count) * 2;
  for (int it = 0; it < iters; it++) {
    bool changed = false;
    for (int i = ha->count - 1; i >= 0; i--) {
      Edge* e = &ha->edges[i];
      const hkVector4* v = &verts[e->v];
      __declspec(align(16)) hkVector4 d;
      d.setSub4(*v, *pA);
      float dist = n->dot3(d);
      if (dist > 1e-7) {
        r->a = e;
        pA = v;
        Vec3_BuildOrthoBasis(v, pB, n);
        changed = true;
      }
    }
    for (int i = hb->count - 1; i >= 0; i--) {
      Edge* e = &hb->edges[i];
      const hkVector4* v = &verts[e->v];
      __declspec(align(16)) hkVector4 d;
      d.setSub4(*v, *pB);
      float dist = n->dot3(d);
      if (dist > 1e-7) {
        r->b = e;
        pB = v;
        Vec3_BuildOrthoBasis(pA, v, n);
        changed = true;
      }
    }
    if (!changed) return;
    Vec3_BuildOrthoBasis(pA, pB, n);
  }
}
