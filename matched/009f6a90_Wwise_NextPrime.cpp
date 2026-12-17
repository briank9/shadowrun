// STATUS: 53.0% partial (cl 13.10.3077, /O2 /Gy /fp:fast; was 19.0%)
// COMPILER: 1310
// FLAGS: /O2 /Gy /fp:fast
#include <math.h>
// FUNCTION: 009f6a90
int __cdecl NextPrime(int n) {
  if ((n & 1) == 0) n++;
  while (n != 2) {
    if (n & 1) {
      int r = (int)sqrt((double)n) + 1;
      for (int d = 3; d < r; d += 2) { if (n % d == 0) goto next; }
      return n;
    }
  next:
    n += 2;
  }
  return n;
}
