// STATUS: MATCH
// DOES: [Player] Tells whether the player carries a given weapon.
// NAME: sr::srPlayer::HasWeapon
struct Pair { int a, b; Pair(const Pair& p) : a(p.a), b(p.b) {} };
struct Obj {
  bool Ext(Pair p);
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
struct srPlayer {
  char pad_0[0x11c];
  unsigned h;   // +0x11c
  bool vf50(const Pair& p);
};

// FUNCTION: 0077e870
bool srPlayer::vf50(const Pair& p)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->Ext(p);
  return false;
}
}
