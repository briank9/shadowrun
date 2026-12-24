// STATUS: MATCH
// DOES: [Weapons] Returns how many rounds fit into the clip of a weapon.
// NAME: sr::Weapon::GetClipSize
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
  int Handle_CallIfValid();
};

// FUNCTION: 00890bf0
int Self::Handle_CallIfValid()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->Ext();
  return 0;
}
