// STATUS: MATCH
// DOES: [Shared] Subtracts the given value from the 32-bit value at offset 4 of the object.
struct S0061a6d0 {
  char pad_0[4];
  int f_4;
  void FUN_0061a6d0(int v);
};

// FUNCTION: 0061a6d0
void S0061a6d0::FUN_0061a6d0(int v) {
  f_4 -= v;
}
