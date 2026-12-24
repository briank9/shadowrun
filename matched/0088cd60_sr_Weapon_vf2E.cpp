// STATUS: MATCH
// DOES: [Weapons] Updates a weapon and then its carrier when he holds it in his hands.
// NAME: sr::Weapon::LateUpdate
struct Weapon;
struct Holder { Weapon* GetOwner(); };          // 0x71eb40
struct Sub1c { int Get(); };                     // 0x6fd750
struct HandleObj {
  char pad_0[0x1c];
  Sub1c s1c;
  Holder* GetHolder();                           // 0x93f060
  void Apply(int v);                             // 0x96e510
};

struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct WeaponBase {
  int vf2E(int a, int b);                        // 0x8e2f20
};

struct Weapon : WeaponBase {
  char pad_0[0x44c];
  unsigned h44c;
  int vf2E(int a, int b);
};

// FUNCTION: 0088cd60
int Weapon::vf2E(int a, int b)
{
  int r = WeaponBase::vf2E(a, b);
  HandleObj* o = Resolve(&g_HandleTable[h44c & 0xffff], h44c);
  if (o && o->GetHolder() && o->GetHolder()->GetOwner() == this)
    o->Apply(o->s1c.Get());
  return r;
}
