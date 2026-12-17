// STATUS: 3.2% x87 float temp (fld [esp] of len) not reproduced; rest of the normalize shape is in place
#include <math.h>

struct Vec4Obj {
  float x, y, z, w;
  void Normalize();
};

// FUNCTION: 006284e0
void Vec4Obj::Normalize()
{
  float l2 = (float)((double)x * x + (double)y * y + (double)z * z);
  float len = (float)sqrt((double)l2);
  float inv = (float)(1.0 / len);
  x = (float)((double)x * inv);
  y = (float)((double)y * inv);
  z = (float)((double)z * inv);
  w = (float)((double)w * inv);
}
