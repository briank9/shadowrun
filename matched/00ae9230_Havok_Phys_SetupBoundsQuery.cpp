// STATUS: MATCH (from twin 00ae9130)
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Looks for all triangles in a ball with a Mopp tree, by a second kind of search.
// NAME: hkMoppSphere_querySphereTopological
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setZero4() { x = y = z = w = 0.0f; }
  void setAll(float r) { x = r; y = r; z = r; w = r; }
};
struct Q {
  int a, b;
  int c, d, e;
  int n;
};
struct Src {
  char pad_0[0x10];
  float cx, cy, cz;
  float f1c;
  int f20;
};
struct Quant { hkVector4 offset; hkVector4 scale; };
inline float Recip(float r) { return 1.0f / r; }

struct __declspec(align(16)) Ctx {
  int f0;
  char pad_4[0xc];
  float f10;
  char pad_14[0xc];
  int f20;
  char pad_24[0xc];
  float f30, f34, f38, f3c;
  void Run(Q* q, int h, Quant* v);   // 0xaedbb0
};

// FUNCTION: 00ae9230
void Phys_SetupBoundsQuery(Src* s, const float* p, int a3, int a4) {
  Ctx c;
  float inv = Recip(s->f1c);
  c.f10 = inv;
  c.f0 = a3;
  Q q;
  q.c = 0; q.d = 0; q.e = 0;
  q.a = 0; q.b = 0;
  int h = s->f20;
  q.n = 0x10;
  Quant qt;
  qt.offset.setZero4();
  qt.scale.setAll(c.f10 * 16777216.0);
  hkVector4 d;
  d.x = p[0] - s->cx;
  d.y = p[1] - s->cy;
  d.z = p[2] - s->cz;
  *(volatile int*)&c.f20 = a4;
  d.x = d.x + d.x;
  d.y = d.y + d.y;
  d.z = d.z + d.z;
  c.f30 = d.x; c.f34 = d.y; c.f38 = d.z;
  c.f3c = p[3] + p[3];
  c.Run(&q, h, &qt);
}
