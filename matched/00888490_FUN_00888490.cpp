// STATUS: MATCH
// DOES: [Weapons] Stores the given values at offsets 0xf0 and 0xf4 of the object.
struct Setter {
  char pad_0[0xf0];
  int i;
  float f;
  void Set(int a, float b);
};
// FUNCTION: 00888490
void Setter::Set(int a, float b) {
  i = a;
  f = b;
}
