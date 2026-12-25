// STATUS: MATCH
// DOES: [Shared] Subtracts the given value from the 32-bit value at offset 4 of the object.
struct S0063c6f0 {
  char pad_0[4];
  int f_4;
  void FUN_0063c6f0(int v);
};

// FUNCTION: 0063c6f0
void S0063c6f0::FUN_0063c6f0(int v) {
  f_4 -= v;
}
