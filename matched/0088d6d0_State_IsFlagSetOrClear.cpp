// STATUS: MATCH
// DOES: [Weapons] Probably: tells whether a weapon is of a kind that shoots, so that its ammunition matters.
// NAME: sr::Weapon::IsShootingKind
struct Obj {
  char pad_0[0x346];
  bool f;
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

struct Self {
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  bool Check();
  bool State_IsFlagSetOrClear();
};

// FUNCTION: 0088d6d0
bool Self::State_IsFlagSetOrClear()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->f) return true;
  if (Check()) return false;
  return true;
}
