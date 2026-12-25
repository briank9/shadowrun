// STATUS: MATCH (__thiscall member forwarding non-POD Pair8 by value)
// DOES: [Core] Finds the entry for the pair of values at offsets 0x20 and 0x24 of the given object.
struct Pair8 {
  int a;
  int b;
  Pair8(int x, int y) : a(x), b(y) {}
  Pair8(const Pair8& o) : a(o.a), b(o.b) {}
};
struct Ctx {
  char pad_0[0x20];
  Pair8 pair;
};
struct Mgr {
  void Lookup_FloatPairEntry(Pair8 p);
  void Wrap_Fwd_007785e0(Ctx* c);
};

// FUNCTION: 00778660
void Mgr::Wrap_Fwd_007785e0(Ctx* c) {
  Lookup_FloatPairEntry(c->pair);
}
