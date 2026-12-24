// STATUS: MATCH
// DOES: [Map] Finds the part of the map in which a ball lies, choosing one side at every border.
// NAME: BspTree_FindNearestLeaf
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Plane { Vec3 n; float d; };
struct Node {
  unsigned short plane;
  short front;   // +2
  short back;    // +4
  short pad;
};

struct PlaneQuery {
  Plane best;          // +0x00
  Vec3 pos;            // +0x10
  float radius;        // +0x1c
  Plane** planes;      // +0x20
  Node** nodes;        // +0x24
  Node* result;        // +0x28
  int Traverse(Node* n);
};

// FUNCTION: 004f9ae0 ?Traverse@PlaneQuery@@QAEHPAUNode@@@Z
int PlaneQuery::Traverse(Node* n)
{
  float nr = -radius;
  Plane** pl = planes;
  for (;;) {
    Plane* p = &(*pl)[n->plane];
    const Vec3& v = pos;
    const Vec3& nn = p->n;
    float dist = v.x * nn.x + nn.y * v.y + nn.z * v.z + p->d;
    if (dist < nr) {
      if (dist > best.d) {
        best.n = p->n;
        best.d = dist;
      }
      if (n->front <= 0) {
        best.d = -best.d;
        result = n;
        return -(int)(unsigned short)n->front;
      }
      n = &(*nodes)[n->front];
    } else {
      float nd = -dist;
      if (nd > best.d) {
        best.n.x = -p->n.x;
        best.n.y = -p->n.y;
        best.n.z = -p->n.z;
        best.d = nd;
      }
      if (n->back <= 0) {
        best.d = -best.d;
        result = n;
        return -(int)(unsigned short)n->back;
      }
      n = &(*nodes)[n->back];
    }
  }
}
