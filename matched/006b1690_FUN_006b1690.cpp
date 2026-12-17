// STATUS: MATCH
// Cdecl: returns the low 5 bits of a byte argument.
// FUNCTION: 006b1690
unsigned int FUN_006b1690(unsigned char b) {
  return b & 0x1f;
}
