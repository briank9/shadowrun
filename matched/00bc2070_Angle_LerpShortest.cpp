// STATUS: MATCH
// DOES: [Math] Mixes two angles along the shorter way round.
// NAME: Angle_LerpShortest
#include <math.h>

#define ANG_PI 3.14159265358979f
#define ANG_2PI 6.28318530717958f

struct Angle {
  float v;
  Angle& lerpShortest(const float& a, const float& b, float t);
};

// FUNCTION: 00bc2070
Angle& Angle::lerpShortest(const float& a, const float& b, float t)
{
  float a0 = (float)fmod(a, ANG_2PI);
  if (a0 > ANG_PI) a0 -= ANG_2PI;
  else if (a0 <= -ANG_PI) a0 += ANG_2PI;
  float b0 = (float)fmod(b, ANG_2PI);
  if (b0 > ANG_PI) b0 -= ANG_2PI;
  else if (b0 <= -ANG_PI) b0 += ANG_2PI;
  if (b0 - a0 > ANG_PI) b0 -= ANG_2PI;
  else if (b0 - a0 < -ANG_PI) b0 += ANG_2PI;
  v = (1.0f - t) * a0 + b0 * t;
  return *this;
}
