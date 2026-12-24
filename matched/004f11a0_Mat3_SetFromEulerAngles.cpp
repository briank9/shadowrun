// STATUS: MATCH
// DOES: [Math] Turns angles into a 3x3 matrix.
// NAME: Angles_ToMatrix3x3_004f11a0
#include <math.h>

struct Vec3 { float x, y, z; };

struct Mat3 {
  float m[9];
  Mat3* SetFromEulerAngles(const Vec3& a);
};

// FUNCTION: 004f11a0
Mat3* Mat3::SetFromEulerAngles(const Vec3& a)
{
  float sx = sinf(a.x);
  float cx = cosf(a.x);
  float sy = sinf(a.y);
  float cy = cosf(a.y);
  float sz = sinf(a.z);
  float cz = cosf(a.z);
  m[6] = sy * cx;
  m[1] = sz * cx;
  m[0] = cz * cy + sz * (sy * sx);
  m[4] = cx * cz;
  m[3] = cz * (sy * sx) - sz * cy;
  m[7] = -sx;
  m[2] = sz * (cy * sx) - cz * sy;
  m[5] = sz * sy + cz * (cy * sx);
  m[8] = cy * cx;
  return this;
}
