// STATUS: MATCH
// DOES: [Input] Makes turning faster the longer the stick is held far in one direction; the factor comes from a curve.
// NAME: TurnAcceleration_Update
#include <math.h>
#pragma intrinsic(fabs)

extern const float g_eps;
extern const float g_thrDummy;

struct Curve { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
  virtual float Eval(float t); };

struct Smoother {
  char pad[0x10];
  Curve* curve;
  float Step(float v, float* cur, float* dir, float max, float scale, float thr, float step);
};

// FUNCTION: 0089f180
float Smoother::Step(float v, float* cur, float* dir, float max, float scale, float thr, float step)
{
  float a = (float)fabs(v);
  float s;
  if (v < -g_eps) s = -1.0f;
  else if (v > g_eps) s = 1.0f;
  else s = 0.0f;
  if (a >= thr) {
    if (s != *dir) { *cur = 0.0f; *dir = 0.0f; }
    if (*dir == 0.0f) *dir = s;
    else { *cur += step; if (*cur > max) *cur = max; }
  } else {
    *cur = 0.0f; *dir = 0.0f;
  }
  float r = *cur / max;
  if (r < 0.0f) r = 0.0f;
  else if (r > 1.0f) r = 1.0f;
  return curve->Eval(r) * (scale - 1.0f) + 1.0f;
}
