// STATUS: MATCH
// DOES: [Player] Tells whether the character of the player is alive; no without a character.
// NAME: Player_IsAlive
struct S1c { int Get(); };
struct Obj {
  bool Check(int v);
  char pad_0[0x1c];
  S1c s;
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
  char pad_0[0x11c];
  unsigned h;   // +0x11c
  bool Handle_GetState();
};

// FUNCTION: 0077e230
bool Self::Handle_GetState()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->Check(o->s.Get());
  return false;
}
