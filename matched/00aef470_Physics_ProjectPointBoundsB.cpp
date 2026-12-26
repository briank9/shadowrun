// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Prepares the search of a Mopp tree with a ball: works out its place in the units of the tree and starts with the whole box.
// NAME: hkMoppSphere_startQuery
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setZero4() { x = y = z = w = 0.0f; }
  void setAll(float r) { x = r; y = r; z = r; w = r; }
};
struct V3 { float x, y, z; };
struct __declspec(align(16)) QueryBox { int u0, u1; struct Q {
  int a, b;
  int c, d, e;
  int n;
} q; hkVector4 offset; hkVector4 scale; };
struct Src {
  char pad_0[0x10];
  float cx, cy, cz;
  float f1c;
  int f20;
};
struct Quant { hkVector4 offset; hkVector4 scale; };
inline float Recip(float r) { return 1.0f / r; }

struct Ctx {
  int f0;
  char pad_4[0xc];
  float f10;
  char pad_14[0xc];
  int f20;
  char pad_24[0xc];
  float f30, f34, f38, f3c;
  void Run(QueryBox::Q* q, int h, Quant* v);   // 0xaecba0
  void Setup(Src* s, const float* p, int a3, int a4);
};

// FUNCTION: 00aef470
void Ctx::Setup(Src* s, const float* p, int a3, int a4) {
  int h = s->f20;
  f0 = a3;
  float inv = Recip(s->f1c);
  QueryBox qb; QueryBox::Q& q = qb.q;
  q.c = 0; q.d = 0; q.e = 0;
  q.a = 0; q.b = 0;
  q.n = 0x10;
  f10 = inv;
  qb.offset.setZero4();
  qb.scale.setAll(inv * 16777216.0);
  hkVector4 d;
  d.x = p[0] - s->cx;
  d.y = p[1] - s->cy;
  d.z = p[2] - s->cz;
  d.x = d.x + d.x;
  d.y = d.y + d.y;
  d.z = d.z + d.z;
  f30 = d.x; f34 = d.y; f38 = d.z;
  f3c = p[3] + p[3];
  *(volatile int*)&f20 = a4;
  Run(&q, h, (Quant*)&qb.offset);
}
