// STATUS: MATCH
// DOES: [Physics] Returns the address of the second table in a 512-byte piece of Mopp code (its offset is in the bytes 1 and 2).
// NAME: MoppChunk_GetSecondTable_00a60080
// FUNCTION: 00a60080
unsigned char* Fn_a60080(unsigned char* base, unsigned idx) {
  unsigned char* p = base + (idx << 9);
  return p + (((unsigned)p[1] << 8) | (unsigned)p[2]);
}
