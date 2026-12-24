// STATUS: MATCH
// DOES: [AI] Returns a yes or no value of the character of the player; yes when there is none.
// NAME: sr::srPlayerAI::GetCharacterFlag
struct Obj {
  char pad_0[0x29a];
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
struct srPlayerAI {
  char pad_0[0x2e0];
  unsigned h;   // +0x2e0
  bool vfA4();
};

// FUNCTION: 0089e9a0
bool srPlayerAI::vfA4()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o) return true;
  return o->f;
}
}
