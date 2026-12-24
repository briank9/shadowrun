// STATUS: MATCH
// DOES: [Weapons] Returns a number from the settings of the projectile type (+0x36c).
// NAME: sr::Projectile::GetTypeValue36C
struct Obj {
  char pad_0[0x36c];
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

namespace sr {
struct Biped {
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  int vf4B();
};

// FUNCTION: 008d0740
int Biped::vf4B()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->f;
}
}
