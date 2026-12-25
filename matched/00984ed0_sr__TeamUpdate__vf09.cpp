// STATUS: MATCH
// DOES: [Network] Takes over the value at offset 0x54 of a team from the network.
struct Obj {
  char pad_0[0x54];
  int f;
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
struct TeamUpdate {
  char pad_0[0x190];
  unsigned h;   // +0x190
  void vf09(int a);
};

// FUNCTION: 00984ed0
void TeamUpdate::vf09(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->f = (*(int*)((char*)this + 0x278));
}
}
