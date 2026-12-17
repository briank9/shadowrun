// STATUS: 85.9% partial
// FLAGS: /O2 /Gy /fp:fast
#include <math.h>
// FUNCTION: 009e2c90
bool IsPrime(int n) {
  if (n == 2) return true;
  if (n & 1) {
    int r = (int)sqrt((double)n) + 1;
    for (int d = 3; d < r; d += 2) { if (n % d == 0) return false; }
    return true;
  }
  return false;
}
