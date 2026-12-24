// STATUS: MATCH
// DOES: [Weapons] Returns the setting of a weapon that decides how fast its carrier can move.
// NAME: sr::Weapon::GetMoveSpeedSetting
struct Obj {
  char pad_0[0x4c8];
  int f;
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
  int Obj_GetField4C8ByHandle();
};

// FUNCTION: 0088e2b0
int Self::Obj_GetField4C8ByHandle()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->f;
}
