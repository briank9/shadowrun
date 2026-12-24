// STATUS: MATCH
// DOES: [Weapons] Works out the aim spread between the best and the worst value of a weapon.
// NAME: sr::Weapon::LerpSpread
struct Obj {
  char pad_0[0x3dc];
  float a[4];   // +0x3dc
  float b[4];   // +0x3ec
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

struct Self {
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  void Lerp(const float* t, float* p, float* q);
};

// FUNCTION: 0088d1d0
void Self::Lerp(const float* t, float* p, float* q)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  p[0] = (1.0 - *t) * o->b[0] + o->a[0] * *t;
  p[1] = (1.0 - *t) * o->b[1] + o->a[1] * *t;
  q[0] = (1.0 - *t) * o->b[2] + o->a[2] * *t;
  q[1] = (1.0 - *t) * o->b[3] + o->a[3] * *t;
}
