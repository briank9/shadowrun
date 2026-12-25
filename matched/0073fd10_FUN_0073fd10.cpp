// STATUS: MATCH
// DOES: [Math] Limits a byte without sign to the range from the second to the third argument.
// FUNCTION: 0073fd10
unsigned char FUN_0073fd10(unsigned char a, unsigned char b, unsigned char c) {
  if (a < b) return b;
  if (a > c) return c;
  return a;
}
