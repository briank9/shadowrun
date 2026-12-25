// STATUS: MATCH
// NAME: Math_ClampUnsigned
// DOES: [Math] Keeps a number without sign between two limits.
// FUNCTION: 005050d0
unsigned FUN_005050d0(unsigned a, unsigned lo, unsigned hi) {
  if (a < lo) return lo;
  if (a > hi) return hi;
  return a;
}
