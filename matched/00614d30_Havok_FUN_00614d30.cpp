// STATUS: MATCH (automatch: twin of 004f88b0)
// DOES: [Math] Returns the dot product of two vectors of three floats.
// FUNCTION: 00614d30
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
