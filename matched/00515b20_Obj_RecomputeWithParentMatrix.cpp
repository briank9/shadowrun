// STATUS: 99.0% one dead Pad copy before flags &= ~2 (count lever) fixes column-0 rows 1-3 and (0,1); (0,2) term order + Pad(r.m[0][2])/Pad(l.m[0][2]) leaves gets the middle product right. Still: (0,2) first and third products swapped.
__forceinline float Pad(float a) { float q = a; return q; }
struct Mat3x4 {
  float m[4][3];
  __forceinline float operator()(int i, int j) const { return m[i][j]; }
  Mat3x4* CopyFromBlock(const Mat3x4* o);
};

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline void Mul(Mat3x4& out, const Mat3x4& l, const Mat3x4& r)
{
  out.m[0][0] = l.m[0][0] * r(0, 0) + l.m[0][1] * r(1, 0) + l.m[0][2] * r.m[2][0];
  out.m[1][0] = r(1, 0) * l.m[1][1] + r(0, 0) * l.m[1][0] + l.m[1][2] * r.m[2][0];
  out.m[2][0] = r(1, 0) * l.m[2][1] + r(0, 0) * l.m[2][0] + l.m[2][2] * r.m[2][0];
  out.m[3][0] = r(1, 0) * l.m[3][1] + r(0, 0) * l.m[3][0] + l.m[3][2] * r.m[2][0] + r.m[3][0];
  out.m[0][1] = l.m[0][0] * r.m[0][1] + l(0, 1) * r.m[1][1] + l(0, 2) * r.m[2][1];
  out.m[1][1] = r.m[1][1] * l.m[1][1] + r(0, 1) * l.m[1][0] + l(1, 2) * r.m[2][1];
  out.m[2][1] = r(1, 1) * l.m[2][1] + r(0, 1) * l.m[2][0] + l.m[2][2] * r.m[2][1];
  out.m[3][1] = r(1, 1) * l.m[3][1] + r(0, 1) * l.m[3][0] + l.m[3][2] * r.m[2][1] + r.m[3][1];
  out.m[0][2] = Pad(r.m[0][2]) * l.m[0][0] + r.m[2][2] * Pad(l.m[0][2]) + l.m[0][1] * r(1, 2);
  out.m[1][2] = r(1, 2) * l.m[1][1] + r(0, 2) * l.m[1][0] + l.m[1][2] * r.m[2][2];
  out.m[2][2] = r(1, 2) * l.m[2][1] + r(0, 2) * l.m[2][0] + l.m[2][2] * r.m[2][2];
  out.m[3][2] = r(1, 2) * l.m[3][1] + r(0, 2) * l.m[3][0] + l.m[3][2] * r.m[2][2] + r.m[3][2];
}

struct Obj {
  char pad_0[0x10];
  unsigned parent;
  char pad_14[0x84 - 0x14];
  unsigned flags;
  char pad_88[0x90 - 0x88];
  Mat3x4 world;
  Mat3x4 local;
  Mat3x4 saved;
  char pad_120[0x250 - 0x120];
  Mat3x4* out;
  void RecomputeWithParentMatrix();
};

// FUNCTION: 00515b20
void Obj::RecomputeWithParentMatrix()
{
  saved.CopyFromBlock(&local);
  Obj* p = Resolve(&g_HandleTable[parent & 0xffff], parent);
  if (!p)
    world.CopyFromBlock(&local);
  else {
    Mul(world, local, p->world);
  }
  out->CopyFromBlock(&world);
  { float q = Pad(Pad(Pad(local.m[0][0] * world.m[0][0]))); }
  flags &= ~2;
}
