// STATUS: MATCH
#include <math.h>
extern float g_eps;
struct Anim {
  char pad_0[0xcd0];
  float fcd0;
  float fcd4;
  bool IsDoneWithinThreshold();
};

// FUNCTION: 007aae00
bool Anim::IsDoneWithinThreshold() {
  if (fcd0 > 0.0f) {
    float r = 0.0f;
    float t = 1.0 - fcd0 / (double)fcd4;
    if (t > 0.33f)
      r = (t - 0.33) / 0.67;
    if (fabs(r) <= g_eps)
      return true;
  }
  return false;
}
