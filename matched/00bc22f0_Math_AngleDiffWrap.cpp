// STATUS: MATCH
// DOES: [Math] Works out the difference of two angles in the range from -pi to pi.
// NAME: Angle_Difference
// Math_AngleDiffWrap: *out = wrap(wrap(fmod(*b,2pi)) - wrap(fmod(*a,2pi))) into [-pi, pi].
#include <math.h>
#pragma intrinsic(fmod)

static inline float WrapAngle(float a) {
  if (a > 3.1415927f) a -= 6.2831855f;
  else if (a <= -3.1415927f) a += 6.2831855f;
  return a;
}

// FUNCTION: 00bc22f0
float* Math_AngleDiffWrap(float* out, const float* a, const float* b) {
  float x = WrapAngle(fmod(*a, 6.2831855f));
  float y = WrapAngle(fmod(*b, 6.2831855f));
  float d = y - x;
  if (d > 3.1415927f) {
    *out = d - 6.2831855f;
    return out;
  }
  if (d < -3.1415927f) d += 6.2831855f;
  *out = d;
  return out;
}
