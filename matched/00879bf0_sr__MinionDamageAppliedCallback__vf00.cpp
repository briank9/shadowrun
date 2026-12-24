// STATUS: MATCH
// DOES: [Magic] Remembers whether a hit of the minion did damage.
// NAME: sr::MinionDamageAppliedCallback::Call
struct Obj {
  char pad_0[0x905];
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
struct MinionDamageAppliedCallback {
  char pad_0[0x4];
  unsigned h;   // +0x4
  void vf00(char b);
};

// FUNCTION: 00879bf0
void MinionDamageAppliedCallback::vf00(char b)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->f = b != 0;
}
}
