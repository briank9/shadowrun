// STATUS: 54.9% partial: cl gives fistp qword and duplicated loop tests, the original has fistp dword (inline assembly rounding in the source)
// NOTE: volatile step value: the original stores and loads it around every operation; /fp:precise /fp:except keeps the constants in memory
// DOES: [Havok] Finds the smallest step (in 0.01 steps up to 1.1) that the FPU rounds to a value other than 0; 1.0 if there is none.
// FLAGS: /O2 /Gy /QIfist /fp:precise /fp:except
// FUNCTION: 00a65610
float FindFirstRoundedStep() { volatile float x = 0.0f; do { int r = (int)x; if (r != 0) return x; x = x + 0.01f; } while (1.1f > x); return 1.0f; }
