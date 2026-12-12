// STATUS: MATCH
struct Vec3 {
  float x, y, z;
  int Vec3_IsEqual(const Vec3& r) const;
};

// FUNCTION: 00520de0
int Vec3::Vec3_IsEqual(const Vec3& r) const {
  if (x == r.x && y == r.y && z == r.z)
    return 1;
  return 0;
}
