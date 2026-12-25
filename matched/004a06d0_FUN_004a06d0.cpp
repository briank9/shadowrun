// STATUS: MATCH
// DOES: [Math] Sets a vector to another vector divided by a number.
struct Vec3 {
  float x;
  float y;
  float z;
  Vec3& ScaleInv(const Vec3* in, float s);
};

// FUNCTION: 004a06d0
Vec3& Vec3::ScaleInv(const Vec3* in, float s) {
  double r = 1.0 / (double)s;
  float rf = (float)r;
  x = (float)((double)in->x * (double)rf);
  y = (float)((double)in->y * (double)rf);
  z = (float)((double)in->z * (double)rf);
  return *this;
}
