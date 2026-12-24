// STATUS: MATCH
// DOES: [Network] Tells whether the object of an update no longer exists.
// NAME: sr::NetUpdate::IsObjectGone
struct Obj;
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
struct NetUpdate {
  char pad_0[0x190];
  unsigned h;   // +0x190
  bool vf1E();
};

// FUNCTION: 0085ce00
bool NetUpdate::vf1E()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o == 0) return true;
  return false;
}
}
