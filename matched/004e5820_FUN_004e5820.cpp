// STATUS: MATCH
// DOES: [Core] Returns the 32-bit value at offset 4 of the object times 8.
struct S004e5820 {
  char pad_0[4];
  int f_4;
  int FUN_004e5820();
};

// FUNCTION: 004e5820
int S004e5820::FUN_004e5820() {
  return f_4 * 8;
}
