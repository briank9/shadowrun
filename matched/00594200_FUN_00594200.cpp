// STATUS: MATCH
// DOES: [Core] Packs four numbers into one: the first from bit 0, the third from bit 5, the fourth from bit 10 and the second from bit 16.
// FUNCTION: 00594200
unsigned __cdecl F_00594200(unsigned a, unsigned b, unsigned c, unsigned d) {
  return ((((b << 6) | d) << 5) | c) << 5 | a;
}
