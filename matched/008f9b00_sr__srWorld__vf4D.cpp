// STATUS: MATCH
// DOES: [Map] Shuts down the sector map of the world.
// NAME: sr::srWorld::ShutDownSectorMap
struct Obj { void Ext(); };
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
struct srWorld {
  char pad_0[0x9c];
  unsigned h;   // +0x9c
  void Next();
  void vf4D();
};

// FUNCTION: 008f9b00
void srWorld::vf4D()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->Ext();
  Next();
}
}
