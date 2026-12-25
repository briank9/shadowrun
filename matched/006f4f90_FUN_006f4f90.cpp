// STATUS: MATCH (100.0%, 38/38 bytes)
// DOES: [Core] Compares two pairs for sorting, without sign: returns whether the first value of the first pair is less, or it is equal and the second value is less.
// FUNCTION: 0x006f4f90
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Pair6f4 {
  unsigned int a;
  unsigned int b;
};
bool FUN_006f4f90(const Pair6f4& x, const Pair6f4& y) {
  return (x.a < y.a) || (x.a == y.a && x.b < y.b);
}
