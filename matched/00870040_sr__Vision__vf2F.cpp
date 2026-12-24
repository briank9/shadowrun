// STATUS: MATCH
// DOES: [Tech] Hides the screen effect of the enhanced vision.
// NAME: sr::Vision::HideScreenEffect
struct Obj {
  void Ext();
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
struct Vision {
  char pad_0[0x84];
  unsigned h;   // +0x84
  void vf2F();
};

// FUNCTION: 00870040
void Vision::vf2F()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->Ext();
}
}
