// STATUS: MATCH
// DOES: [Math] Returns 1 when the x and y values of two vectors are equal, else 0; z is not compared.
struct Vec3 {
  float x, y, z;
  int Vec3_IsEqual(const Vec3& r) const;
};

// FUNCTION: 0079d030
int Vec3::Vec3_IsEqual(const Vec3& r) const {
  if ((double)x == (double)r.x && (double)y == (double)r.y)
    return 1;
  return 0;
}
