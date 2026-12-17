// STATUS: 70.2% float abs(a-b) < c into bool*; original keeps out ptr in eax before the jne, bool stores via cl/al mismatch
// FLAGS: /O2 /Gy
#include <math.h>
#pragma intrinsic(fabs)
void F(bool* out, float a, float b, float c) {
  float t = a - b;
  t = (float)fabs((double)t);
  bool r = t < c;
  *out = r;
}
// FUNCTION: 00b112a0
