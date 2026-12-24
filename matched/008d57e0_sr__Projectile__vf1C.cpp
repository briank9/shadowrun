// STATUS: MATCH
// DOES: [Weapons] After the base step, gives the projectile the collision group of its owner, or its own.
// NAME: sr::Projectile::UpdateCollisionGroup
struct Obj { int pad_0; unsigned short id; unsigned short Id() const { return id; } };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct ProjectileBase {
  int pad_0;
  unsigned short w4;
  char pad_6[0x3bc - 6];
  unsigned h;
  void vf1C();
  unsigned short W4() const { return w4; }
};
struct Projectile : ProjectileBase {
  void Set(unsigned short id);
  void vf1C();
};

// FUNCTION: 008d57e0
void Projectile::vf1C()
{
  ProjectileBase::vf1C();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Set(o ? o->id : w4);
}
}
