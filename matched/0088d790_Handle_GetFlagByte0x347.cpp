// STATUS: MATCH
// DOES: [Weapons] Returns a yes or no value from the settings of a weapon.
// NAME: sr::Weapon::GetSetting347
struct Obj {
  char pad_0[0x347];
  bool f;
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
  bool Handle_GetFlagByte0x347();
};

// FUNCTION: 0088d790
bool Self::Handle_GetFlagByte0x347()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->f;
}
