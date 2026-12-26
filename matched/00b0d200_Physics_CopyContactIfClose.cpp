// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out a contact point between two corners when they are near enough.
// NAME: hkGskManifold_CalcPointPoint_00b0d200
struct Vec4 { float x, y, z, w; };
struct Edge { int pad0; unsigned char i0; unsigned char i1; };
struct Shape {
  char pad_0[0x100];
  Vec4 v100;
  char pad_110[0xc];
  float tol;
};
struct Out { Vec4 pos; Vec4 diff; Vec4 extra; };

// FUNCTION: 00b0d200
static __declspec(noinline) int CopyContactIfClose(const Shape* s, const Edge* e, Out* out) {
  const Vec4& a = *(const Vec4*)((const char*)s + e->i0);
  const Vec4& b = *(const Vec4*)((const char*)s + e->i1);
  __declspec(align(16)) Vec4 d;
  d.x = a.x - b.x;
  d.y = a.y - b.y;
  d.z = a.z - b.z;
  d.w = a.w - b.w;
  float lenSq = d.x * d.x + d.y * d.y + d.z * d.z;
  if (lenSq > s->tol) return 1;
  out->diff.x = d.x;
  out->diff.y = d.y;
  out->diff.z = d.z;
  out->diff.w = d.w;
  out->extra.x = s->v100.x;
  out->extra.y = s->v100.y;
  out->extra.z = s->v100.z;
  out->extra.w = s->v100.w;
  out->pos.x = a.x;
  out->pos.y = a.y;
  out->pos.z = a.z;
  out->pos.w = a.w;
  return 0;
}

int Caller(const Shape* s, const Edge* e, Out* out) {
  return CopyContactIfClose(s, e, out) + CopyContactIfClose(s, e + 1, out + 1);
}
