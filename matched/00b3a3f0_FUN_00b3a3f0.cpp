// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Removes a triangle that a new corner can see and goes on with its neighbours; counts the open edges.
// NAME: hkPolytope_RemoveVisibleFaces
struct hkVector4 { float v[4]; };
struct Link;
struct Owner { char pad[0x30]; Link* link; };
struct Node;
struct Link { Owner* owner; int pad[2]; Node* node; };
struct Node {
  char pad_0[0x18];
  Link* edges[1];
  char pad_1c[0x40 - 0x1c];
  float dist;
  int state;
  int testRange(const hkVector4& p, float& tmin, float& tmax) const;
};
extern const float g_maxReal;
struct Pool {
  float tmin;
  float tmax;
  char pad_8[0x4];
  int freeCount;
  char pad_10[0xde0 - 0x10];
  Node* freeList[1];
  int Walk(Node* n, const hkVector4& p, int* count, Link** last);
};
// FUNCTION: 00b3a3f0
int Pool::Walk(Node* n, const hkVector4& p, int* count, Link** last) {
  int r = 0;
  int i = 0;
  Link** pe = n->edges;
  do {
    Link* l = *pe;
    Node* c = l->node;
    if (c->state == 0) {
      int s = c->testRange(p, tmin, tmax);
      c->state = s;
      if (s == 1) {
        r = Walk(c, p, count, last);
        if (r == 2) break;
      } else if (s == 4) {
        r = 2;
        break;
      }
    }
    if (c->state == 2) {
      l->owner->link = l;
      (*count)++;
      *last = l;
    }
    pe += 4;
    i++;
  } while (i < 3);
  n->dist = 3.40282e38f;
  freeList[freeCount] = n;
  freeCount++;
  return r;
}
