// STATUS: MATCH
// DOES: [Game modes] Tells whether a given player carries the artifact.
// NAME: sr::srGameTypeExtraction::IsCarrier
struct S44c { int Get(); };
struct Obj {
  bool Check();
  char pad_0[0x44c];
  S44c s44c;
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
struct srGameTypeExtraction {
  char pad_0[0x410];
  unsigned h;   // +0x410
  bool vf87(int a);
};

// FUNCTION: 00765a60
bool srGameTypeExtraction::vf87(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o) return false;
  if (!o->Check()) return false;
  return o->s44c.Get() == a;
}
}
