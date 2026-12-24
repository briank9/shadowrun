// STATUS: MATCH
// DOES: [Weapons] Returns the rounds in the clip of a weapon.
// NAME: sr::Weapon::GetRoundsInClip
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
  int Wrap_GetOrdinal5020Value();
};

// FUNCTION: 00890cb0
int Self::Wrap_GetOrdinal5020Value()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->Ext();
  return 0;
}
