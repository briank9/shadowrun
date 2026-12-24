// STATUS: MATCH
// DOES: [HUD] Returns a colour whose transparency fades in, stays and fades out over time.
// NAME: HUDFade_GetFadedColor
#include <math.h>
#pragma intrinsic(fabs)

struct __declspec(align(16)) Color {
  float r, g, b, a;
  Color() {}
  Color& operator=(const Color& o) { r = o.r; g = o.g; b = o.b; a = o.a; return *this; }
};

struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;
extern const float g_eps;

struct Fader {
  char pad_0[0xb0];
  int active;      // +0xb0
  int state;       // +0xb4
  float start;     // +0xb8
  float dur;       // +0xbc
  char pad_c0[0x1d8 - 0xc0];
  float dur2;      // +0x1d8
  float dur1;      // +0x1dc
  Color Anim_ComputeFadeAlpha(const Color& in);
};

// FUNCTION: 0091c1c0
Color Fader::Anim_ComputeFadeAlpha(const Color& in)
{
  if (g_clock->now - start >= dur) {
    ++state;
    if (state >= 3) active = 0;
    switch (state) {
    case 1:
      dur = dur1;
      start = (float)g_clock->now;
      break;
    case 2:
      dur = dur2;
      start = (float)g_clock->now;
      break;
    }
  }
  float t = 0.0f;
  if (!(fabsf(dur) <= g_eps)) {
    t = ((float)g_clock->now - start) / dur;
    if (t > 1.0f) t = 1.0f;
  }
  switch (state) {
  case 1: t = 1.0f; break;
  case 2: t = 1.0 - t; break;
  case 3: t = 0.0f; break;
  }
  Color r;
  r = in;
  float& ra = r.a;
  ra = in.a * t + (1.0 - t) * 0.0;
  return r;
}
