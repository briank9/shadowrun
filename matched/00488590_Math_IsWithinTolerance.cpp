// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
#include <math.h>
#pragma intrinsic(fabs)

// FUNCTION: 00488590
int __cdecl Math_IsWithinTolerance(float a, float b) {
  float m = (float)fabs((double)a);
  if ((double)m <= (double)b) {
    return 1;
  }
  return 0;
}
