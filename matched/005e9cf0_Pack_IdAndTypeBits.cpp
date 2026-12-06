// STATUS: MATCH
// Pack_IdAndTypeBits: ((a << 4 | b) << 25) | c.
// FUNCTION: 005e9cf0
unsigned __cdecl Pack_IdAndTypeBits(int a, unsigned b, unsigned c) {
  return (((unsigned)a << 4 | b) << 0x19) | c;
}
