// STATUS: MATCH (automatch: twin of 00608420)
// DOES: [Shared] Copies 12 bytes from the given record to the object and returns the object.
struct Vec3i {
  int x, y, z;
  Vec3i* CopyFrom(const Vec3i* p);
};

// FUNCTION: 005d6f50
Vec3i* Vec3i::CopyFrom(const Vec3i* p) {
  x = p->x;
  y = p->y;
  z = p->z;
  return this;
}
