// STATUS: MATCH (returns this)
struct Vec3i {
  int x, y, z;
  Vec3i* CopyFrom(const Vec3i* p);
};

// FUNCTION: 00608420
Vec3i* Vec3i::CopyFrom(const Vec3i* p) {
  x = p->x;
  y = p->y;
  z = p->z;
  return this;
}
