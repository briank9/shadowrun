// STATUS: MATCH (automatch: twin of 004f88b0)
// DOES: [Math] Returns the scalar product of two vectors.
// NAME: Float3_Dot_00abbd30
// FUNCTION: 00abbd30
struct Vec3 {
  float x;
  float y;
  float z;
  float Dot(const Vec3* param_1) const;
};
float Vec3::Dot(const Vec3* param_1) const
{
  return param_1->y * y + param_1->x * x + param_1->z * z;
}
