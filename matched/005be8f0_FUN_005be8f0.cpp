// STATUS: MATCH
// DOES: [AI] Returns whether the 32-bit value at offset 0xb0 of the object is greater than zero.
struct S5be {
  char pad_0[0xb0];
  int f_b0;
  bool FUN_005be8f0();
};

// FUNCTION: 005be8f0
bool S5be::FUN_005be8f0()
{
  return 0 < f_b0;
}
