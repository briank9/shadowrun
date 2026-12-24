// STATUS: MATCH
// DOES: [Game modes] Tells whether the artifact is carried by a player of a given team.
// NAME: sr::srGameTypeDeathMatch::IsCarriedByTeam
struct S10 { bool Do(int a); };
struct R { char pad_0[0x10]; S10 s10; };
struct Sf90 { R* Find(); };
struct P { char pad_0[0xf90]; Sf90 sf90; };
struct S44c { P* Get(); };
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
struct srGameTypeDeathMatch {
  char pad_0[0x478];
  unsigned h;   // +0x478
  bool vf9C(int a);
};

// FUNCTION: 00762230
bool srGameTypeDeathMatch::vf9C(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && o->Check()) {
    P* p = o->s44c.Get();
    R* r = p->sf90.Find();
    if (r) return r->s10.Do(a);
  }
  return false;
}
}
