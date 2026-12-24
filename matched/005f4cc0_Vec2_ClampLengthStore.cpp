// STATUS: MATCH
// DOES: [AI] Sets the direction in which an AI character wants to move; the sideways part is limited to full speed.
// NAME: gaia::AIEntity::SetMoveDirection
#include <math.h>
#pragma intrinsic(sqrt)
struct Vec3 { float x, y, z; };
struct Obj {
  char pad_0[0x195];
  bool dirty;
  char pad_196[0x19c - 0x196];
  Vec3 v;
  void ClampLengthStore(const Vec3& p);
};
// FUNCTION: 005f4cc0
void Obj::ClampLengthStore(const Vec3& p)
{
  float x = p.x;
  float z = p.z;
  float y0 = 0.0f;
  float l2 = (float)((double)x * x + (double)y0 * y0 + (double)z * z);
  float len = (float)sqrt((double)l2);
  if (len > 1.0f) {
    float inv = (float)(1.0 / len);
    x = (float)((double)inv * x);
    z = (float)((double)inv * z);
  }
  float y = p.y;
  v.x = x;
  v.y = y;
  v.z = z;
  dirty = true;
}
