// STATUS: 96.1% x87 operand form in cross n.y/n.z (fld mem;fmul st vs fld st;fmul mem) and first interp component order
// FLAGS: /O2 /Gy
struct Vec4 {
  float x, y, z, w;
  __forceinline void setInterpolate4(const Vec4& a, const Vec4& b, float t) {
    float s = 1.0f - t;
    x = s * a.x + t * b.x;
    y = s * a.y + t * b.y;
    z = s * a.z + t * b.z;
    w = s * a.w + t * b.w;
  }
};
struct Tri { int pad0; unsigned char i0; unsigned char i1; unsigned char i2; };
struct Shape {
  char pad_0[0x100];
  Vec4 v100;
  char pad_110[0xc];
  float tol;
};
struct Out { Vec4 pos; Vec4 diff; Vec4 extra; };

// FUNCTION: 00b0d2e0
static __declspec(noinline) int ClipSegmentToEdge(const Shape* s, const Tri* e, Out* out) {
  const Vec4& a = *(const Vec4*)((const char*)s + e->i0);
  const Vec4& b = *(const Vec4*)((const char*)s + e->i1);
  const Vec4& c = *(const Vec4*)((const char*)s + e->i2);
  out->pos.x = a.x;
  out->pos.y = a.y;
  out->pos.z = a.z;
  out->pos.w = a.w;
  out->extra.x = s->v100.x;
  out->extra.y = s->v100.y;
  out->extra.z = s->v100.z;
  out->extra.w = s->v100.w;
  __declspec(align(16)) Vec4 cb;
  cb.x = c.x - b.x; cb.y = c.y - b.y; cb.z = c.z - b.z;
  __declspec(align(16)) Vec4 ca;
  ca.x = c.x - a.x; ca.y = c.y - a.y; ca.z = c.z - a.z;
  __declspec(align(16)) Vec4 ab;
  ab.x = a.x - b.x; ab.y = a.y - b.y; ab.z = a.z - b.z;
  __declspec(align(16)) Vec4 n;
  n.x = cb.y * ca.z - cb.z * ca.y;
  n.y = ca.x * cb.z - cb.x * ca.z;
  n.z = cb.x * ca.y - ca.x * cb.y;
  __declspec(align(16)) Vec4 d;
  d.x = ca.x * cb.x + ca.y * cb.y + ca.z * cb.z;
  d.y = ab.x * cb.x + ab.y * cb.y + ab.z * cb.z;
  d.z = n.x * n.x + n.y * n.y + n.z * n.z;
  float lenSq = cb.x * cb.x + cb.y * cb.y + cb.z * cb.z;
  int mx = d.x < 0.0f ? 8 : 0;
  int my = d.y < 0.0f ? 4 : 0;
  int mz = d.z < 0.0f ? 2 : 0;
  if (!(s->tol * lenSq < 0.0) && !((mz | my | mx) & 0xc)) {
  float t = d.x / (d.y + d.x);
  __declspec(align(16)) Vec4 p;
  p.setInterpolate4(b, c, t);
  out->diff.x = a.x - p.x;
  out->diff.y = a.y - p.y;
  out->diff.z = a.z - p.z;
  out->diff.w = a.w - p.w;
  return 0;
  }
  return 1;
}

int Caller(const Shape* s, const Tri* e, Out* out) {
  return ClipSegmentToEdge(s, e, out) + ClipSegmentToEdge(s, e + 1, out + 1);
}
