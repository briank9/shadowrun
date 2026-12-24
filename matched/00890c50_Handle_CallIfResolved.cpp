// STATUS: MATCH
// DOES: [Weapons] Returns all rounds left for a weapon, clip and reserve together.
// NAME: sr::Weapon::GetTotalRounds
struct Obj {
  int Ext();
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
  char pad_0[0x448];
  unsigned h;   // +0x448
  int Handle_CallIfResolved();
};

// FUNCTION: 00890c50
int Self::Handle_CallIfResolved()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->Ext();
  return 0;
}
