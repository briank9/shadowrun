// STATUS: MATCH
// DOES: [Math] Gives a vector of three values the length 1.
// FUNCTION: 006284e0
#include <math.h>
struct Vec4Obj { float x, y, z, w; float Normalize(); };
float Vec4Obj::Normalize() {
  float len = (float)sqrt(x * x + y * y + z * z); float inv = 1.0f / len; x *= inv; y *= inv; z *= inv; w *= inv;
  return len;
}
