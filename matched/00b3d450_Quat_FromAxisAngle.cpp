// STATUS: MATCH
// FLAGS: /O2 /Gy
#include <math.h>
struct Vec4 {
  float x, y, z;
  volatile float w;
  void setMul(float scale, const Vec4 &v) {
    x = scale * v.x;
    y = scale * v.y;
    z = scale * v.z;
    w = scale * v.w;
  }
};
struct Quat {
  Vec4 v;
  void FromAxisAngle(const Vec4 &axis, float angle);
};

// FUNCTION: 00b3d450
void Quat::FromAxisAngle(const Vec4 &axis, float angle) {
  float half = angle * 0.5f;
  v.setMul((float)sin(half), axis);
  v.w = (float)cos(half);
}
