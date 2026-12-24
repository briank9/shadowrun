// STATUS: MATCH
// DOES: [AI] Tells whether a weapon is of the same kind as the second weapon of the bot.
// NAME: sr::Bot_Weapon::IsSecondWeaponKind
struct X { char pad_0[0x2b0]; int a, b; };
struct Q { char pad_0[0x20]; int a, b; };
struct Obj {
  char pad_0[0x1d8];
  X* x;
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
  char pad_0[0x20];
  unsigned h;   // +0x20
  bool Cmp_HandleFieldsMatch(Q* q);
};

// FUNCTION: 00814900
bool Self::Cmp_HandleFieldsMatch(Q* q)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  X* x = o->x;
  if (q->a == x->a && q->b == x->b) return true;
  return false;
}
