// STATUS: 23.3% register/order of the two field loads differs (original saves first field in esi across sub esp)
// Wrap_Fwd_007785e0: __stdcall wrapper; passes fields +0x20 and +0x24 of its arg as an 8-byte pair by value
struct Pair8 {
  int a;
  int b;
  Pair8(int x, int y) : a(x), b(y) {}
  Pair8(const Pair8& o) : a(o.a), b(o.b) {}
};
void __stdcall Lookup_FloatPairEntry(Pair8 p);
struct Ctx {
  char pad_0[0x20];
  int f20;
  int f24;
};

// FUNCTION: 00778660
void __stdcall Wrap_Fwd_007785e0(Ctx* c) {
  int a = c->f20;
  int b = c->f24;
  Lookup_FloatPairEntry(Pair8(a, b));
}
