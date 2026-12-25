// STATUS: MATCH
// DOES: [AI] Packs three numbers into one key: the first from bit 29, the second from bit 25, the third from bit 0.
// Pack_IdAndTypeBits: ((a << 4 | b) << 25) | c.
// FUNCTION: 005e9cf0
unsigned __cdecl Pack_IdAndTypeBits(int a, unsigned b, unsigned c) {
  return (((unsigned)a << 4 | b) << 0x19) | c;
}
