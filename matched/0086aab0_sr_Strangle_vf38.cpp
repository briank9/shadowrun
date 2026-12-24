// STATUS: MATCH
// DOES: [Magic] Makes a crystal of the strangle magic vanish.
// NAME: sr::Strangle::VanishObject
struct Obj;
struct P { char pad_0[0x1c]; unsigned h; };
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
struct Resurrection {
  unsigned h;   // +0x0
  void Ext(P* p, Obj* o);
  void vf34(P* p);
};

// FUNCTION: 0086aab0
void Resurrection::vf34(P* p)
{
  Ext(p, Resolve(&g_HandleTable[p->h & 0xffff], p->h));
}
}
