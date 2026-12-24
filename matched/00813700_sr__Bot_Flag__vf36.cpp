// STATUS: MATCH
// DOES: [AI] Starts to go for the artifact and drops the old way.
// NAME: sr::Bot_Flag::Enter
struct X { void Ext(); };
struct Obj {
  X* Get();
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
struct Bot_FlagBase {
  char pad_0[0x20];
  unsigned h;
  void vf36();
};
struct Bot_Flag : Bot_FlagBase {
  void vf36();
};

// FUNCTION: 00813700
void Bot_Flag::vf36()
{
  Bot_FlagBase::vf36();
  Resolve(&g_HandleTable[h & 0xffff], h)->Get()->Ext();
}
}
