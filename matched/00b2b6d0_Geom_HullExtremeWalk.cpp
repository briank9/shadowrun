// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Looks for the first edge that joins two separate hulls: goes from corner to corner as long as one lies further outside.
// NAME: hkGeomHull_FindBridge
extern const double g_double_00feaaa8;   // 1.0000000116860974e-07 (3e7ad7f2a0000000)
struct __declspec(align(16)) Vec {
  float x, y, z, w;
  void Sub(const Vec& a, const Vec& b) {
    x = a.x - b.x;
    y = a.y - b.y;
    z = a.z - b.z;
    w = a.w - b.w;
  }
  float Dot(const Vec& v) const {
    return x * v.x + y * v.y + z * v.z;
  }
};
struct Edge { unsigned short vertex, next, prev, twin; };
struct Hull {
  Vec* vertices;
  Edge* edges;
  int count;
};
struct Pair {
  Edge *first, *second;
  int flags, index;
  float distance;
};
extern void BuildBasis(const Vec*, const Vec*, Vec*);

// FUNCTION: 00b2b6d0
void Geom_HullExtremeWalk(Hull* a, Hull* b, Pair* pair, Vec* normal) {
  Vec* vertices = a->vertices;
  pair->first = a->edges;
  pair->second = b->edges;
  pair->flags = 0;
  pair->index = -1;
  pair->distance = 0.0f;
  Vec* p = &vertices[pair->first->vertex];
  Vec* q = &vertices[pair->second->vertex];
  BuildBasis(p, q, normal);
  int limit = a->count;
  limit += b->count;
  limit *= 2;
  for (int pass = 0; pass < limit; ++pass) {
    bool changed = false;
    for (int i = a->count - 1; i >= 0; --i) {
      Edge* edge = &a->edges[i];
      Vec* v = &vertices[edge->vertex];
      Vec delta;
      delta.Sub(*v, *p);
      if (normal->Dot(delta) > g_double_00feaaa8) {
        pair->first = edge;
        p = v;
        BuildBasis(p, q, normal);
        changed = true;
      }
    }
    for (int i = b->count - 1; i >= 0; --i) {
      Edge* edge = &b->edges[i];
      Vec* v = &vertices[edge->vertex];
      Vec delta;
      delta.Sub(*v, *q);
      double x = normal->x * delta.x;
      float dot = x + normal->y * delta.y + normal->z * delta.z;
      if (dot > g_double_00feaaa8) {
        pair->second = edge;
        q = v;
        BuildBasis(p, q, normal);
        changed = true;
      }
    }
    if (!changed)
      break;
    BuildBasis(p, q, normal);
  }
}
