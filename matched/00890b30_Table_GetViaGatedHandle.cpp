// STATUS: MATCH
// DOES: [Weapons] Tells whether a weapon can take more ammunition.
// NAME: sr::Weapon::CanTakeAmmo
struct Obj {
  bool Ext();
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
  bool Table_GetViaGatedHandle();
};

// FUNCTION: 00890b30
bool Self::Table_GetViaGatedHandle()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->Ext();
  return false;
}
