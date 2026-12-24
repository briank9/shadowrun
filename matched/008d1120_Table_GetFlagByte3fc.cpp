// STATUS: MATCH
// DOES: [Weapons] Returns a yes or no value from the settings of the projectile type (+0x3fc); the server checks it when objects are added or removed.
// NAME: sr::Projectile::GetTypeFlag3FC
struct Obj {
  char pad_0[0x3fc];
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
  bool Table_GetFlagByte3fc();
};

// FUNCTION: 008d1120
bool Self::Table_GetFlagByte3fc()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->f;
}
