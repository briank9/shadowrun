// STATUS: MATCH
// DOES: [Weapons] Takes all rounds out of a weapon.
// NAME: sr::Weapon::EmptyAmmo
struct Obj {
  int Ext(int a, int b);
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
  int FUN_00892090();
};

// FUNCTION: 00892090
int Self::FUN_00892090()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->Ext(0, 0);
}
