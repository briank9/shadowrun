// STATUS: MATCH
// FUNCTION: 00bc5f50
unsigned __cdecl Align16_00bc5f50(unsigned n) {
  unsigned r = n & ~15u;
  if (r == 0) return 16;
  if (r == n) return r;
  return r + 16;
}
