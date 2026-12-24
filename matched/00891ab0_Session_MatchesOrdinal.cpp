// STATUS: MATCH
// DOES: [Weapons] Tells whether the clip of a weapon is full.
// NAME: sr::Weapon::IsClipFull
struct Obj {
  int A();
  int B();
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
  char pad_0[0x448];
  unsigned h;   // +0x448
  bool Session_MatchesOrdinal();
};

// FUNCTION: 00891ab0
bool Self::Session_MatchesOrdinal()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->A() == o->B();
  return false;
}
