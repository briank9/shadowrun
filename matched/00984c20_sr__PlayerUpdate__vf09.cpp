// STATUS: MATCH
// DOES: [Network] Takes over the money of a player from the network.
struct Obj {
  char pad_0[0x480];
  int f;
  void Ext(int v);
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
struct PlayerUpdate {
  char pad_0[0x190];
  unsigned h;   // +0x190
  void vf09(int a);
};

// FUNCTION: 00984c20
void PlayerUpdate::vf09(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->Ext((*(int*)((char*)this + 0x278)));
  o->f = (*(int*)((char*)this + 0x27c));
}
}
