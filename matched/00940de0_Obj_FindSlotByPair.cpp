// STATUS: MATCH
// DOES: [Economy] Tells whether a character has a weapon of a given kind that can take more ammunition.
// NAME: sr::Biped::NeedsAmmoFor
// Obj_FindSlotByPair: loop over 4 handle slots (bounds-checked accessor), resolve each through the handle table,
// match (a,b) at +0x20/+0x24 and a bool check on the object.
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
struct Target {
  char pad_0[0x20];
  volatile int a; volatile int b;
  bool Check();   // 0x890b30
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 x = e.tag;
  unsigned __int64 y = hh;
  if (x == y) return e.obj;
  return 0;
}

struct Owner {
  char pad_0[0x838];
  unsigned slots[4];
  unsigned* Slot(unsigned char i) { return i < 4 ? &slots[i] : 0; }
  bool FindSlotByPair(Pair p);
};

// FUNCTION: 00940de0
bool Owner::FindSlotByPair(Pair p) {
  for (unsigned char i = 0; i < 4; ++i) {
    unsigned* ph = Slot(i);
    Target* t = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (t && t->a == p.a && t->b == p.b && t->Check())
      return true;
  }
  return false;
}
