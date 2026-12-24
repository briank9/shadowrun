// STATUS: MATCH
// DOES: [Input] Returns the quick slot in which the player has a given magic, or 3 for none.
// NAME: sr::Biped::GetQuickSlotOfMagic
struct Obj {
  int Ext(int a0);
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
  char pad_0[0xf90];
  unsigned h;   // +0xf90
  int Handle_ResolveStateOrDefault3(int a0);
};

// FUNCTION: 007d4920
int Self::Handle_ResolveStateOrDefault3(int a0)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->Ext(a0);
  return 0x3;
}
