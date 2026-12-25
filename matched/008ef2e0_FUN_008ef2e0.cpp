// STATUS: MATCH
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object times 4.
// FUNCTION: 008ef2e0
struct S {
  char pad_0[4];
  int f_4;
  int FUN_008ef2e0();
};
int S::FUN_008ef2e0() { return f_4 * 4; }
