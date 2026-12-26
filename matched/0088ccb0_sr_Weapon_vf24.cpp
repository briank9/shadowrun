// STATUS: MATCH
// DOES: [Weapons] Passes a call on to the two further models of a weapon and then does the base class step.
// NAME: sr::Weapon::ForwardToModels
// sr::Weapon::vf24: forward the call to the two attached objects (if alive), then to the base
struct Obj { void F_00404a10(int a); };   // 0x401636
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

struct WeaponBase {
  void vf24(int a);   // 0x52b1a0
};
namespace sr {
struct Weapon : WeaponBase {
  char pad_0[0x3f4];
  unsigned h1;
  unsigned h2;
  void vf24(int a);
};

// FUNCTION: 0088ccb0
void Weapon::vf24(int a)
{
  Obj* o = Resolve(&g_HandleTable[h1 & 0xffff], h1);
  if (o) o->F_00404a10(a);
  o = Resolve(&g_HandleTable[h2 & 0xffff], h2);
  if (o) o->F_00404a10(a);
  WeaponBase::vf24(a);
}
}
