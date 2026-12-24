// STATUS: MATCH
// DOES: [Math] Turns a direction with the rotation of an object and makes its length 1.
// Vec3_TransformAndNormalize: transforms the vector by the object's matrix at +0x60, then normalizes it
// (math done in double like the rest of this code).
#include <math.h>

struct Vec3 { float x, y, z; };
struct Matrix { float m[16]; };
void __cdecl Vec3_Transform(Vec3* v, Matrix* m);

struct Node {
  char pad_0[0x60];
  Matrix world;
  void Vec3_TransformAndNormalize(Vec3* v);
};

// FUNCTION: 0076ea10
void Node::Vec3_TransformAndNormalize(Vec3* v)
{
  Vec3_Transform(v, &world);
  float l2 = (float)((double)v->x * v->x + (double)v->y * v->y + (double)v->z * v->z);
  float len = (float)sqrt((double)l2);
  float inv = (float)(1.0 / len);
  v->x = (float)((double)v->x * inv);
  v->y = (float)((double)v->y * inv);
  v->z = (float)((double)v->z * inv);
}
