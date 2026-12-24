// STATUS: MATCH
// DOES: [Weapons] Adds one clip of rounds to the reserve of a weapon.
// NAME: sr::Weapon::AddAmmoClip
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
  bool Handle_GetValueOrDefault();
};

// FUNCTION: 00890860
bool Self::Handle_GetValueOrDefault()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->Ext();
  return false;
}
