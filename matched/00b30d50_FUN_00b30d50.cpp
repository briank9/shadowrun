// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the angle to every neighbour of a corner and sorts the neighbours by it.
// NAME: hkGeomHull_CollectNeighbourAngles
struct Vert { float v[4]; };
struct Edge { unsigned short vert; unsigned short twin; unsigned short next; unsigned short pad; };
struct Face { unsigned short f0; unsigned short edge; };
struct Mesh { Vert* verts; Edge* edges; int kind; };
struct Pair { Edge* e; float d; };
struct PairArray { Pair* data; int size; int cap; };
void Buffer_ReallocWithCopy(void* a, int n, int elem);
float Collision_EdgeDistance(void* a, Vert* v, void* b, void* c, void* d);
void Sort_QuickSortPairsByCallback(Pair* p, int lo, int hi, int (*cmp)(const Pair&, const Pair&));
int ComparePairs(const Pair& a, const Pair& b);
void Segments_ClipByHeight(void* a, Mesh* m, void* b, Face* f, void* c, void* d, PairArray* out);

// FUNCTION: 00b30d50
void FUN_00b30d50(void* a, Mesh* m, void* b, unsigned short skip, Face* f, void* c, void* d, PairArray* out)
{
  if (m->kind == 1) return;
  Edge* edges = m->edges;
  Vert* verts = m->verts;
  Edge* start = &edges[f->edge];
  Edge* e = start;
  do {
    float dist;
    if (e->vert == skip) dist = 4.0f;
    else dist = Collision_EdgeDistance(a, &verts[e->vert], b, c, d);
    int n = out->size;
    int need = n + 1;
    int cap = out->cap & 0x3fffffff;
    if (cap < need) {
      int nc = cap * 2;
      if (need >= nc) nc = need;
      Buffer_ReallocWithCopy(out, nc, 8);
    }
    Pair* p = &out->data[n];
    out->size = need;
    p->d = dist;
    p->e = e;
    e = &edges[edges[e->next].twin];
  } while (e != start);
  if (out->size > 1) Sort_QuickSortPairsByCallback(out->data, 0, out->size - 1, ComparePairs);
  Segments_ClipByHeight(a, m, b, f, c, d, out);
}
