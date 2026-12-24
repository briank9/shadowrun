// STATUS: MATCH
// DOES: [Tech] Gives the smartlink beam its model and its look.
// NAME: sr::SmartlinkElement::SetModel
struct Pair { int a, b; Pair(const Pair& p) : a(p.a), b(p.b) {} };
struct P { char pad_0[0xd0]; Pair pr; };
struct S { void Reset(P* p); };
struct Obj { void Ext(Pair p); };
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
  char pad_0[0x158];
  unsigned h;   // +0x158
  S s15c;
  void Obj_ResetWithCallbacks(P* p);
};

// FUNCTION: 00872cd0
void Self::Obj_ResetWithCallbacks(P* p)
{
  s15c.Reset(p);
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->Ext(p->pr);
}
