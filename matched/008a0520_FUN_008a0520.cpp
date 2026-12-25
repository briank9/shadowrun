// STATUS: MATCH
// DOES: [Containers] Puts three entries of 32 bytes into order by their first value, the highest one first.
void SwapF(float* p, float* q);

// FUNCTION: 008a0520
void Sort3F(float* b, float* a, float* c) {
  if ((double)*a > (double)*b) SwapF(a, b);
  if ((double)*c > (double)*a) SwapF(c, a);
  if ((double)*a > (double)*b) SwapF(a, b);
}
