// STATUS: MATCH
// DOES: [Bots] Returns the character resource of a bot player.
// NAME: sr::botPlayer::GetCharacterId
struct S { int d; };
struct Obj {
  char pad_0[0x20];
  S s;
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
struct botPlayer {
  char pad_0[0x11c];
  unsigned h;   // +0x11c
  S* vf30();
};

// FUNCTION: 008fbbd0
S* botPlayer::vf30()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return &o->s;
  return &(*(S*)((char*)this + 0x558));
}
}
