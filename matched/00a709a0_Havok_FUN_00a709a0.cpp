// STATUS: MATCH
// FUNCTION: 00a709a0
unsigned Bits_a709a0(unsigned a1, unsigned a2, unsigned a3) {
  unsigned s = a2 * 5;
  return (a1 & ~(0x1fu << s)) | (a3 << s);
}
