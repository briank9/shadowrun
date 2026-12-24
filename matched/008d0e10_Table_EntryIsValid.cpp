// STATUS: MATCH
// DOES: [Weapons] Tells whether a character holds the projectile.
// NAME: sr::Projectile::IsHeld
struct Obj;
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
  char pad_0[0x44c];
  unsigned h;   // +0x44c
  bool Class_HasValidHandle44C();
};

// FUNCTION: 008d0e10
bool Self::Class_HasValidHandle44C()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o != 0) return true;
  return false;
}
