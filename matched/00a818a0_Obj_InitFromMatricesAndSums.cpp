// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Prepares the test of two boxes against each other: their positions, half sizes and the margin.
// NAME: hkBoxBoxCollisionDetection_ctor
struct __declspec(align(16)) V4 {
  float x, y, z, w;
  __forceinline void setAll(float v) { x = v; y = v; z = v; w = v; }
  __forceinline void setAdd4(const V4& a, const V4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
};
struct __declspec(align(16)) M4 {
  V4 c0, c1, c2, c3;
  M4() {}
  __forceinline M4(const M4& o) : c0(o.c0), c1(o.c1), c2(o.c2), c3(o.c3) {}
  __forceinline M4& operator=(const M4& o) {
    c0.x = o.c0.x; c0.y = o.c0.y; c0.z = o.c0.z; c0.w = o.c0.w;
    c1.x = o.c1.x; c1.y = o.c1.y; c1.z = o.c1.z; c1.w = o.c1.w;
    c2.x = o.c2.x; c2.y = o.c2.y; c2.z = o.c2.z; c2.w = o.c2.w;
    c3.x = o.c3.x; c3.y = o.c3.y; c3.z = o.c3.z; c3.w = o.c3.w;
    return *this;
  }
};

struct Obj {
  int a, b, c, d, e;
  int f14;
  int f18;
  M4 mat;        // 0x20
  V4 v60;
  V4 v70;
  V4 v80;
  V4 v90;
  V4 va0;
  float fb0;
  float fb4;
  Obj* Init(int a_, int b_, int c_, int d_, int e_, const M4* m, int f14_, const V4* p, int f18_, const V4* q, float r);
};

// FUNCTION: 00a818a0
Obj* Obj::Init(int a_, int b_, int c_, int d_, int e_, const M4* m, int f14_, const V4* p, int f18_, const V4* q, float r)
{
  a = a_;
  b = b_;
  c = c_;
  d = d_;
  e = e_;
  f14 = f14_;
  f18 = f18_;
  M4 t = *m;
  mat = t;
  v60 = *p;
  v70 = *q;
  fb0 = r;
  fb4 = 0.01f;
  v80.setAll(r);
  v90.setAdd4(v80, v60);
  va0.x = v70.x + v80.x; va0.y = v80.y + v70.y; va0.z = v80.z + v70.z; va0.w = v80.w + v70.w;
  return this;
}
