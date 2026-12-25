// STATUS: MATCH
// NAME: Math_ClampInt
// DOES: [Math] Keeps a whole number between two limits.
// FUNCTION: 004b4440
int Clamp(int x, int lo, int hi) { if (x < lo) return lo; if (x > hi) return hi; return x; }
