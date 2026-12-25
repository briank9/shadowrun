// STATUS: MATCH
// DOES: [Animation] Returns whether a blend is still in its first third, so that its curve has not started to rise.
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
      r = (t - 0.33000001311302185) / 0.6699999868869781;
    if (fabs(r) <= g_eps)
      return true;
  }
  return false;
}
