// STATUS: 38.7% improved from 3.2% (sqrtf with len > 0.0f guard; 3 variants tested)
// FUNCTION: 006284e0
#include <math.h>
struct Vec4Obj { float x, y, z, w; void Normalize(); };
void Vec4Obj::Normalize() {
  float len = sqrtf(x * x + y * y + z * z);
  if (len > 0.0f) {
    float inv = 1.0f / len;
    x *= inv; y *= inv; z *= inv; w *= inv;
  }
}
