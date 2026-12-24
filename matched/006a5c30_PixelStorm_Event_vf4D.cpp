// STATUS: 99.8% per-product leaf forms + split double temps (d24/d25/d29/d33) fix col2; only col1 row0 a00*b01 xmm5/xmm6 role differs
// DOES: [Effects] Multiplies the event's own transform with the transform of the object its owner refers to, and hands the resulting matrix to the given receiver.
struct Mat43 { float m[4][3]; __forceinline const float& E(int i,int j) const { return m[i][j]; } };
struct __declspec(align(16)) AMat43 { float m[4][3]; };

struct Obj {
  char pad_0[0x90];
  Mat43 xf;   // +0x90
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Owner {
  char pad_0[0x60];
  unsigned h;   // +0x60
};

struct Sink {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21();
  virtual void SetMatrix(const AMat43* m);   // +0x58
};

namespace PixelStorm {
struct Event {
  char pad_0[0x90];
  Mat43 xf;   // +0x90
  void vf4D(Sink* s, Owner* o);
};

// FUNCTION: 006a5c30
void Event::vf4D(Sink* s, Owner* o)
{
  Obj* p = Resolve(&g_HandleTable[o->h & 0xffff], o->h);
  const Mat43& a = xf;
  const Mat43& b = p->xf;
  const Mat43* pa = &xf; const Mat43* pb = &p->xf; const float* fa = &xf.m[0][0]; const float* fb = &p->xf.m[0][0];
  AMat43 r;
  double d0 = a.m[0][1] * b.m[1][0];
  double d1 = a.m[0][0] * b.m[0][0];
  double d2 = a.m[0][2] * b.m[2][0];
  r.m[0][0] = (float)(d0 + d1 + d2);
  double d3 = a.m[1][1] * b.m[1][0];
  double d4 = a.m[1][0] * b.m[0][0];
  double d5 = a.m[1][2] * b.m[2][0];
  r.m[1][0] = (float)(d3 + d4 + d5);
  double d6 = a.m[2][1] * b.m[1][0];
  double d7 = a.m[2][0] * b.m[0][0];
  double d8 = a.m[2][2] * b.m[2][0];
  r.m[2][0] = (float)(d6 + d7 + d8);
  double d9 = a.m[3][1] * b.m[1][0];
  double d10 = a.m[3][0] * b.m[0][0];
  double d11 = a.E(3,2) * b.m[2][0];
  r.m[3][0] = (float)(d9 + d10 + d11 + b.m[3][0]);
  double d12 = a.m[0][0] * pb->m[0][1];
  double d13 = a.m[0][1] * pb->m[1][1];
  double d14 = a.m[0][2] * b.m[2][1];
  r.m[0][1] = (float)(d12 + d13 + d14);
  double d15 = a.m[1][0] * b.m[0][1];
  double d16 = a.m[1][1] * b.m[1][1];
  double d17 = a.m[1][2] * b.m[2][1];
  r.m[1][1] = (float)(d15 + d16 + d17);
  double d18 = a.m[2][0] * b.m[0][1];
  double d19 = a.m[2][1] * b.m[1][1];
  double d20 = a.m[2][2] * b.m[2][1];
  r.m[2][1] = (float)(d18 + d19 + d20);
  double d21 = a.m[3][0] * b.m[0][1];
  double d22 = a.m[3][1] * b.m[1][1];
  double d23 = a.m[3][2] * b.m[2][1];
  r.m[3][1] = (float)(d21 + d22 + d23 + b.m[3][1]);
  double d24_b = b.m[1][2]; double d24 = a.m[0][1] * d24_b;
  double d25_a = a.m[0][0]; double d25_b = b.m[0][2]; double d25 = d25_a * d25_b;
  double d26 = a.m[0][2] * b.m[2][2];
  r.m[0][2] = (float)(d24 + d25 + d26);
  double d27 = a.m[1][1] * b.m[1][2];
  double d28 = a.m[1][0] * b.m[0][2];
  double d29_b = b.m[2][2]; double d29_a = a.m[1][2]; double d29 = d29_a * d29_b;
  r.m[1][2] = (float)(d27 + d28 + d29);
  double d30 = b.m[1][2] * a.m[2][1];
  double d31 = a.m[2][0] * b.m[0][2];
  double d32 = a.m[2][2] * b.m[2][2];
  r.m[2][2] = (float)(d30 + d31 + d32);
  double d33_b = pb->m[1][2]; double d33_a = pa->m[3][1]; double d33 = d33_a * d33_b;
  double d34 = pa->m[3][0] * b.m[0][2];
  double d35 = a.m[3][2] * b.m[2][2];
  r.m[3][2] = (float)(d33 + d34 + d35 + b.m[3][2]);
  s->SetMatrix(&r);
}
}
