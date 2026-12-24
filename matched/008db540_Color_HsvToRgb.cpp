// STATUS: MATCH
// DOES: [Math] Turns a colour from hue, saturation and brightness into red, green and blue.
// NAME: Color_HsvToRgb
// HSV -> RGBA. The zeroed rgb temp is a small struct laid out b,g,r (that fixes the slot / store order);
// the align(16) on the fraction (held in a register) gives the `and esp,-16` frame.
#include <math.h>

struct Color { float r, g, b, a; };

struct BGR {
  float b, g, r;
  BGR(float r_, float g_, float b_) : r(r_), g(g_), b(b_) {}
};

// FUNCTION: 008db540
Color Color_HsvToRgb(float h, float s, float v, float a) {
  Color c;
  if (s == 0.0f) {
    c.g = 1.0f;
    c.b = 1.0f;
    c.r = 1.0f;
    c.a = a;
    return c;
  }
  BGR o(0.0f, 0.0f, 0.0f);
  h = fmod(h, 360.0f) / 60.0f;
  int i = (int)floor(h);
  __declspec(align(16)) float f = h - i;
  float p = (1.0 - s) * v;
  float q = (1.0 - f * s) * v;
  float t = (1.0 - (1.0 - f) * s) * v;
  switch (i) {
  case 0: o.r = v; o.g = t; o.b = p; break;
  case 1: o.r = q; o.g = v; o.b = p; break;
  case 2: o.r = p; o.g = v; o.b = t; break;
  case 3: o.r = p; o.g = q; o.b = v; break;
  case 4: o.r = t; o.g = p; o.b = v; break;
  case 5: o.r = v; o.g = p; o.b = q; break;
  }
  c.r = o.r;
  c.g = o.g;
  c.b = o.b;
  c.a = a;
  return c;
}
