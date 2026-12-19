// STATUS: 93.6% 282/282 B, insn 98.9% 1 diff: mov ebx,[esp+0xc] inside vs after outer loop
// FLAGS: /O2 /Gy
// Builds the initial tetrahedron: 4 faces x 3 half-edges linked from a static offset table, then orients it.
struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
};
struct Face;
struct Edge {
  Vec4* v;       // +0
  Edge* next;    // +4
  Edge* twin;    // +8
  Face* face;    // +c
};
struct Face {
  Vec4 plane;    // +0
  Edge e[3];     // +10
  int x40;
  int x44;
  int pad[2];
  void ComputePlane();   // 0xb3a270
};
struct Link { int v; int f; int e; };
extern const Link g_tetraLinks[12];   // 0xfeac40

struct Hull {
  char pad_0[0x10];
  int numVerts;              // +0x10
  int pad_14[3];
  Vec4 verts[(0xf70 - 0x20) / 16];   // +0x20
  Face faces[4];             // +0xf70
  void InitTetra();
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00b3a550
void Hull::InitTetra() {
  numVerts = 4;
  const Link* t = g_tetraLinks;
  Face* f0 = faces;
  Face* f3 = &faces[3];
  Face* end = faces + 4;
  for (Face* f = faces; f != end; ++f) {
    f->e[0].next = &f->e[1];
    f->e[1].next = &f->e[2];
    f->x44 = 0;
    f->e[2].next = &f->e[0];
    for (Edge* e = J_(f->e); e < f->e + 3; ++e) {
      e->face = f;
      e->v = (Vec4*)((char*)verts + t->v);
      e->twin = (Edge*)((char*)faces[0].e + t->f + t->e);
      ++t;
    }
  }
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
  for (int i = 3; i >= 0; i--) {
    f0->ComputePlane();
    f0++;
  }
}
