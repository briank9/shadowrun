// STATUS: 52.0% (from twin 00873360)
struct Obj {
  bool A();
  void B();
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct Collidable {
  char pad_0[0x1c];
  unsigned h;   // +0x28
  void C(int a);
  void vf57(int a);
};

// FUNCTION: 006112a0
void Collidable::vf57(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->A()) {
    o->B();
    C(a);
  }
}
}
