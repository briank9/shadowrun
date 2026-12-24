// STATUS: MATCH
// DOES: [HUD] Returns a colour that changes to another one, stays and changes back over time.
// NAME: HUDFade_GetBlendedColor
#include <math.h>
#pragma intrinsic(fabs)

struct __declspec(align(16)) Color {
  float r, g, b, a;
  Color() {}
  Color(const Color& o) : r(o.r), g(o.g), b(o.b), a(o.a) {}
  Color(float r, float g, float b, float a) : r(r), g(g), b(b), a(a) {}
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
  Color Vec4_LerpTimed(const Color& from, const Color& to);
};

// FUNCTION: 0091c350
Color Fader::Vec4_LerpTimed(const Color& from, const Color& to)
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
  static const Color black(0.0f, 0.0f, 0.0f, 1.0f);
  Color result;
  result = black;
  Color& out = result;
  float s = 1.0f - t;
  out.r = from.r * s + to.r * t;
  out.g = from.g * s + to.g * t;
  out.b = from.b * s + to.b * t;
  out.a = from.a * s + to.a * t;
  return result;
}
