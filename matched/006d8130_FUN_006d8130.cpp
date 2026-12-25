// STATUS: MATCH
// DOES: [Math] Returns the smaller one of two 16-bit numbers without sign.
// FUNCTION: 006d8130
int FUN_006d8130(unsigned short a, unsigned short b) {
  if (a > b) return b;
  return a;
}
