// STATUS: MATCH
#include <math.h>

static inline float Absf(float v) { return (float)fabs((double)v); }

// FUNCTION: 004a4910
float Float_WrapToUnitFraction(float x)
{
  if (Absf(x) <= 0.0001)
    return 0.0f;
  if (Absf((float)(1.0 - x)) <= 0.0001)
    return 1.0f;
  while (x > 1.0f)
    x = (float)(x - 1.0);
  if (x < 0.0f) {
    while (x < 1.0f)
      x = (float)(x + 1.0);
  }
  return x;
}
