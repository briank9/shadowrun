// STATUS: MATCH twin of 008bbdd0
// DOES: [Containers] Swaps the three pointers at offsets 4 to 0xc with those of the given object.
// Field swap of 3 dwords between this and the arg; the helper swaps this-field first.
// FUNCTION: 00791250
struct Sw_791250 {
  int a, b, c, d;
  void Swap3(Sw_791250* o);
};
static __forceinline void Swap1_791250(int& x, int& y) {
  int t = x;
  x = y;
  y = t;
}
void Sw_791250::Swap3(Sw_791250* o) {
  Swap1_791250(b, o->b);
  Swap1_791250(c, o->c);
  Swap1_791250(d, o->d);
}
