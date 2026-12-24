// STATUS: MATCH
// NOTE: byte for byte the same code as 006a5c30 (slot 4D of the same class).
// DOES: [Effects] Multiplies the event's own transform with the transform of the object its owner refers to, and hands the resulting matrix to the given receiver.
struct Mat43 { float m[4][3];
 const float* operator[](int i) const { return m[i]; }
 const float& At(int i,int j) const { return m[i][j]; }
};
struct __declspec(align(16)) AMat43 : Mat43 {};
// One plain product; the term order was chosen for cl's operand order.
// FILLER: the (double) casts and the named results `e` change no value; they set the operand order of single sums
__forceinline void Mul(AMat43& o, const Mat43& a, const Mat43& b) {
  o.m[0][0] = (double)(a.At(0,1) * b[1][0]) + a.At(0,0) * b[0][0] + a.At(0,2) * b[2][0];
  o.m[1][0] = a.At(1,1) * b[1][0] + a.At(1,0) * b[0][0] + a.At(1,2) * b[2][0];
  o.m[2][0] = (double)(a.At(2,1) * b[1][0]) + a.At(2,0) * b[0][0] + a.At(2,2) * b[2][0];
  { float& e = o.m[3][0]; e = a.At(3,1) * b[1][0] + a.At(3,0) * b[0][0] + a.At(3,2) * b[2][0] + b.m[3][0]; }
  o.m[0][1] = a.At(0,1) * b[1][1] + a.At(0,0) * b[0][1] + a.At(0,2) * b[2][1];
  o.m[1][1] = a.At(1,1) * b[1][1] + a.At(1,0) * b[0][1] + a.At(1,2) * b[2][1];
  o.m[2][1] = a.At(2,1) * b[1][1] + a.At(2,0) * b[0][1] + a.At(2,2) * b[2][1];
  o.m[3][1] = a.At(3,1) * b[1][1] + a.At(3,0) * b[0][1] + a.At(3,2) * b[2][1] + b.m[3][1];
  o.m[0][2] = a.At(0,1) * b[1][2] + a.At(0,0) * b[0][2] + a.At(0,2) * b[2][2];
  o.m[1][2] = a.At(1,1) * b[1][2] + a.At(1,0) * b[0][2] + a.At(1,2) * b[2][2];
  o.m[2][2] = a.At(2,1) * b[1][2] + a.At(2,0) * b[0][2] + a.At(2,2) * b[2][2];
  { float& e = o.m[3][2]; e = a.At(3,1) * b[1][2] + a.At(3,0) * b[0][2] + a.At(3,2) * b[2][2] + b.m[3][2]; }
}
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
  void vf50(Sink* s, Owner* o);
};

// FUNCTION: 006a60f0
void Event::vf50(Sink* s, Owner* o)
{
  Obj* p = Resolve(&g_HandleTable[o->h & 0xffff], o->h);
  AMat43 r;
  Mul(r, xf, p->xf);
  s->SetMatrix(&r);
}
}
