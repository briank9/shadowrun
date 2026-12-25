// STATUS: MATCH
// DOES: [Core] Exchanges 12 bytes between the object and the given record.
// Field swap of 3 dwords between this and the arg; the helper swaps this-field first.
// FUNCTION: 008bbdd0
struct Sw_8bbdd0 {
  int a, b, c, d;
  void Swap3(Sw_8bbdd0* o);
};
static __forceinline void Swap1_8bbdd0(int& x, int& y) {
  int t = x;
  x = y;
  y = t;
}
void Sw_8bbdd0::Swap3(Sw_8bbdd0* o) {
  Swap1_8bbdd0(b, o->b);
  Swap1_8bbdd0(c, o->c);
  Swap1_8bbdd0(d, o->d);
}
