// STATUS: 9.1% float returned in xmm0 (movss xmm0,[esp]), cl 14 returns float in st0; same bytes as 007aa870
// FUNCTION: 00bc8950
float __cdecl Half_00bc8950(int x) {
  union { int i; float f; } u;
  u.i = (x >> 1) + 0x1fc00000;
  return u.f;
}
