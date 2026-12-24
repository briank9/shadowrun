// STATUS: MATCH
// DOES: [Weapons] Returns the display name of a weapon.
// NAME: sr::Weapon::GetDisplayName
struct Sub { void Ext(); };
struct Obj {
  char pad_0[0x340];
  Sub s;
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
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  void FUN_008899f0();
};

// FUNCTION: 008899f0
void Self::FUN_008899f0()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->s.Ext();
}
