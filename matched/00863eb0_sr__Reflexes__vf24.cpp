// STATUS: MATCH
// DOES: [Tech] Tells whether the enhanced reflexes can be switched on now.
// NAME: sr::Reflexes::CanSwitchOn
struct Obj {
  char pad_0[0xb8];
  bool f;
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

namespace sr {
struct Reflexes {
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  bool vf24();
};

// FUNCTION: 00863eb0
bool Reflexes::vf24()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->f;
}
}
