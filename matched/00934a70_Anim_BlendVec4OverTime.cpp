// STATUS: MATCH
// DOES: [HUD] Blends the colour of the essence bar to its flash colour and back while it flashes.
// NAME: sr::HUDEssence::ApplyFlash
extern const float g_speedEps;    // 0xf1e3fc
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct Clock {
  char pad[0x30];
  double now;
};
extern Clock* g_clock;

struct Blend {
  char pad[0xec];
  float fadeOut, hold;
  char padF4[12];
  float target[4];
  int unk110;
  int phase;
  float start, duration;
  int active;
  void BlendVec4OverTime(float* color);
};

// FUNCTION: 00934a70
void Blend::BlendVec4OverTime(float* color) {
  if (!active) return;
  if (g_clock->now - start >= duration) {
    if (++phase >= 3) {
      phase = 0;
      active = 0;
      return;
    }
    switch (phase) {
    case 1:
      duration = hold;
      start = (float)g_clock->now;
      break;
    case 2:
      duration = fadeOut;
      start = (float)g_clock->now;
      break;
    }
  }
  float t = 0.0f;
  if (!((float)fabs(duration) <= g_speedEps)) {
    t = ((float)g_clock->now - start) / duration;
    if (t > 1.0f) t = 1.0f;
  }
  switch (phase) {
  case 1: t = 1.0f; break;
  case 2: t = 1.0f - t; break;
  case 3: t = 0.0f; break;
  }
  float s = 1.0f - t;
  color[0] = target[0] * t + color[0] * s;
  color[1] = target[1] * t + color[1] * s;
  color[2] = target[2] * t + color[2] * s;
  color[3] = target[3] * t + color[3] * s;
}
