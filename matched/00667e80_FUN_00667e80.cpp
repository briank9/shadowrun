// STATUS: MATCH
// DOES: [Network] Creates a list entry with a copy of the result of a player and the links to the two entries beside it.
struct Obj667 {
  char pad_0[0xc8];
  unsigned f_c8;
  unsigned f_cc;
  void BaseInit(int a);
  Obj667* Init(int a, unsigned b, unsigned c);
};
// FUNCTION: 00667e80
Obj667* Obj667::Init(int a, unsigned b, unsigned c) {
  BaseInit(a);
  f_c8 = c;
  f_cc = b;
  return this;
}
