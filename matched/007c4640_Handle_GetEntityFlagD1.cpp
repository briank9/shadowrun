// STATUS: MATCH
// DOES: [Camera] Tells whether the second kind of view from outside is on.
// NAME: sr::humanPlayer::IsSecondOutsideView
struct Obj {
  char pad_0[0xd1];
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

struct Self {
  char pad_0[0x2e4];
  unsigned h;   // +0x2e4
  bool Handle_GetEntityFlagD1();
};

// FUNCTION: 007c4640
bool Self::Handle_GetEntityFlagD1()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->f;
  return false;
}
