// STATUS: MATCH
// DOES: [Math] Calculates the vector for two angles and a length, given as pitch, yaw and length.
#include <math.h>

struct Angles { float pitch; float yaw; float radius; };

struct Vec3 {
  float x, y, z;
  Vec3(const Angles& a);
};

// FUNCTION: 005d9200
Vec3::Vec3(const Angles& a)
{
  float p = a.pitch;
  y = -a.radius * sinf(p);
  float r = cosf(p) * a.radius;
  float yw = a.yaw;
  x = sinf(yw) * r;
  z = cosf(yw) * r;
}
