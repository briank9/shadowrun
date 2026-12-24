// STATUS: MATCH
// DOES: [HUD] Passes a value on to the HUD panel number 5.
// NAME: sr::humanPlayer::SetPanel5Value
struct C { void Ext(int a); };
struct Obj {
  C* GetComp(int id);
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
  char pad_0[0x690];
  unsigned h;   // +0x690
  void vf4D(int a);
};

// FUNCTION: 007c57e0
void humanPlayer::vf4D(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) {
    C* c = o->GetComp(5);
    if (c) c->Ext(a);
  }
}
}
