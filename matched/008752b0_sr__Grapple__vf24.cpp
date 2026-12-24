// STATUS: MATCH
// DOES: [Tech] Tells whether the grappling hook can be fired because its recharge time is over.
// NAME: sr::Grapple::CanSwitchOn
struct Obj {
  char pad_0[0xc0];
  float f;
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
struct Grapple {
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  bool vf24();
};

// FUNCTION: 008752b0
bool Grapple::vf24()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if ((*(float*)((char*)this + 0x4c)) > o->f) return true;
  return false;
}
}
