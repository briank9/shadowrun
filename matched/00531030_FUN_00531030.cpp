// STATUS: MATCH
// DOES: [Rendering] Returns whether the sum of the 16-bit value at offset 0xe of the object and the given value is less than the 16-bit value at offset 0xc of the object.
// Thiscall, one stack arg (ret 4): returns (hi + x) < lo, fields are unsigned shorts.
struct Range16 {
  char pad_0[0xc];
  unsigned short lo;
  unsigned short hi;
  bool Below(unsigned short x);
};
// FUNCTION: 00531030
bool Range16::Below(unsigned short x) {
  int s = hi + x;
  return s < lo;
}
