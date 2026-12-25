// STATUS: MATCH
// DOES: [Containers] Returns the number of 4-byte entries of the given array, or 0 when it has no memory.
struct Rng { int f0; int f4; int f8; };
// FUNCTION: 00744d60
int __stdcall FUN_00744d60(Rng* r) {
  int b = r->f4;
  if (b == 0) return 0;
  return (r->f8 - b) >> 2;
}
