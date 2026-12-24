// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the first tetrahedron of a hull: links 4 triangles with 3 edges each from a fixed table, turns them the right way out if needed and computes their planes.
struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
};
struct TetraFace;
struct TetraEdge {
  Vec4* v;          // +0
  TetraEdge* next;  // +4
  TetraEdge* twin;  // +8
  TetraFace* face;  // +c
};
struct TetraFace {
  Vec4 plane;       // +0
  TetraEdge e[3];   // +10
  int x40;
  int x44;
  int pad[2];
  __forceinline TetraEdge* Begin() { return e; }
  void ComputePlane();   // 0xb3a270
};
struct Link { int v; int f; int e; };
extern const Link g_tetraLinks[12];   // 0xfeac40

struct TetraHull {
  char pad_0[0x10];
  int numVerts;                      // +0x10
  int pad_14[3];
  Vec4 verts[(0xf70 - 0x20) / 16];   // +0x20
  TetraFace faces[4];                // +0xf70
  void InitTetra();
};

// FUNCTION: 00b3a550
void TetraHull::InitTetra() {
  numVerts = 4;
  const Link* t = g_tetraLinks;
  TetraFace* f3 = &faces[3];
  TetraFace* end = faces + 4;
  for (TetraFace* f = faces; f != end; ++f) {
    f->x44 = 0;
    f->e[0].next = &f->e[1];
    f->e[1].next = &f->e[2];
    f->e[2].next = &f->e[0];
    for (TetraEdge* e = f->Begin(); e < f->e + 3; ++e) {
      e->face = f;
      e->v = (Vec4*)((char*)verts + t->v);
      e->twin = (TetraEdge*)((char*)faces[0].e + t->f + t->e);
      ++t;
    }
  }
  TetraFace* f0 = faces;
  f3->ComputePlane();
  Vec4& b = verts[4];
  Vec4& a = verts[0];
  Vec4 d;
  d.x = a.x - b.x;
  d.y = a.y - b.y;
  d.z = a.z - b.z;
  const Vec4& n = f3->plane;
  float dot = n.x * d.x + n.y * d.y + n.z * d.z;
  if (dot > 0.0f) {
    faces[2].e[0].v = &b;
    faces[1].e[0].v = &b;
    f0->e[0].v = &b;
    f3->e[0].v = &a;
    faces[1].e[1].v = &a;
    f0->e[2].v = &a;
  }
  TetraFace* g = faces;
  for (int i = 3; i >= 0; i--) {
    g->ComputePlane();
    g++;
  }
}
