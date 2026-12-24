// STATUS: MATCH Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
// DOES: [Weapons] Sets whether a weapon and its ammunition never run out of reserve.
// NAME: sr::Weapon::SetUnlimitedReserve
struct Obj {
  char pad_0[0x28];
  bool f;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct Self {
  char pad_0[0x448];
  unsigned h;   // +0x448
  void Obj_SetFlagAndSlotByte(bool b);
};

// FUNCTION: 00890800
void Self::Obj_SetFlagAndSlotByte(bool b)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Obj* p = o;
  if (p) {
    (*(bool*)((char*)this + 0x420)) = b;
    p->f = b;
  }
}
