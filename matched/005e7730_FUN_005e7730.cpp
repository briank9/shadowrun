// STATUS: MATCH
// DOES: [AI] Returns whether the 16-bit value at offset 4 of the object equals 0xffff.
struct S5e7 {
  char pad_0[4];
  unsigned short f_4;
  bool FUN_005e7730();
};

// FUNCTION: 005e7730
bool S5e7::FUN_005e7730()
{
  return f_4 == 0xffff;
}
