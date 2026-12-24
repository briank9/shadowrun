// STATUS: MATCH
// DOES: [Weapons] Pushes the physics body of a projectile.
// NAME: sr::Projectile::ApplyPush
struct Obj;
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
struct Projectile {
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  void Ext(int a, int b, float f);
  void vf55(int a, int b, float f);
};

// FUNCTION: 008d0660
void Projectile::vf55(int a, int b, float f)
{
  {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
  }
  Ext(a, b, f);
}
}
