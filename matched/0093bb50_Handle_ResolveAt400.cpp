// STATUS: MATCH
// DOES: [Network] Returns the projectile that a network update belongs to.
// NAME: sr::ProjectileArmedUpdate::GetProjectile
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
  char pad_0[0x190];
  unsigned h;   // +0x190
  Obj* Handle_ResolveAt400();
};

// FUNCTION: 0093bb50
Obj* Self::Handle_ResolveAt400()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o;
}
