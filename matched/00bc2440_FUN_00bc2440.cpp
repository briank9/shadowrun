// STATUS: MATCH
// DOES: [Containers] Returns 1 when four values of two records are equal.
// NAME: FourValues_Equal_00bc2440
struct Vec3Flag {
  float x, y, z;
  unsigned char f;
  bool FUN_00bc2440(const Vec3Flag& r) const;
};

// FUNCTION: 00bc2440
bool Vec3Flag::FUN_00bc2440(const Vec3Flag& r) const {
  if (x == r.x && y == r.y && f == r.f && z == r.z)
    return true;
  return false;
}
