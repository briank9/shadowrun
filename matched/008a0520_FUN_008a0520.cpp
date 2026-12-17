// STATUS: MATCH
void SwapF(float* p, float* q);

// FUNCTION: 008a0520
void Sort3F(float* b, float* a, float* c) {
  if ((double)*a > (double)*b) SwapF(a, b);
  if ((double)*c > (double)*a) SwapF(c, a);
  if ((double)*a > (double)*b) SwapF(a, b);
}
