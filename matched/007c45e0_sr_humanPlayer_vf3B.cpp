// STATUS: MATCH
// DOES: [Camera] Tells whether the player looks through the eyes of the character.
// NAME: sr::humanPlayer::IsFirstPerson
struct Obj {
  char pad_0[0xd0];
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
struct humanPlayer {
  char pad_0[0x2e4];
  unsigned h;   // +0x2e4
  bool vf3B();
};

// FUNCTION: 007c45e0
bool humanPlayer::vf3B()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->f;
  return false;
}
}
