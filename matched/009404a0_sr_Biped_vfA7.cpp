// STATUS: MATCH
// DOES: [Weapons] Tells whether a character has a weapon of a given kind.
// NAME: sr::Biped::HasWeaponOfType
// sr::Biped::vfA7: true when one of the four slot handles at +0x838 resolves to an object whose id pair (+0x20/+0x24)
// equals *key.
struct Obj { char pad_0[0x20]; int a; int b; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct IdPair { int a; int b; };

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

struct Handle { unsigned h; };

namespace sr {
struct Biped {
  char pad_0[0x838];
  Handle slots[4];   // +0x838
  Handle* Slot(unsigned char i) { if (i < 4) return &slots[i]; return 0; }
  bool vfA7(const IdPair* key);
};

// FUNCTION: 009404a0
bool Biped::vfA7(const IdPair* key)
{
  for (unsigned char i = 0; i < 4; i++) {
    unsigned* ph = &Slot(i)->h;
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o && o->a == key->a && o->b == key->b)
      return true;
  }
  return false;
}
}
