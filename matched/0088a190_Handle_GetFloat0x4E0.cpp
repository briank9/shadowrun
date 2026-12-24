// STATUS: MATCH
// DOES: [Weapons] Returns the camera angle of view that belongs to a weapon.
// NAME: sr::Weapon::GetFieldOfView
struct Obj {
  char pad_0[0x4e0];
  float f;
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
  float Handle_GetFloat0x4E0();
};

// FUNCTION: 0088a190
float Self::Handle_GetFloat0x4E0()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->f;
}
