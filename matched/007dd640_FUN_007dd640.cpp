// STATUS: MATCH
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object times 4.
// FUNCTION: 007dd640
struct S {
  char pad_0[4];
  int f_4;
  int FUN_007dd640();
};
int S::FUN_007dd640() { return f_4 * 4; }
