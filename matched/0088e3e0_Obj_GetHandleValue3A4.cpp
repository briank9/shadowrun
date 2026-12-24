// STATUS: MATCH
// DOES: [Weapons] Returns the crosshair or panel that belongs to a weapon, for the display.
// NAME: sr::Weapon::GetHudElement
struct Obj {
  int dummy;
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
  char pad_0[0x3a4];
  unsigned h;   // +0x3a4
  Obj* Obj_GetHandleValue3A4();
};

// FUNCTION: 0088e3e0
Obj* Self::Obj_GetHandleValue3A4()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o;
}
