// STATUS: MATCH (plain literal w = 1.0f; without extern const or tz temp)
// DOES: [Core] Copies 8 bytes from the given record to the object, sets the float at offset 0xc of the object to 1, copies the float at offset 8 of the given record to offset 8 of the object and returns the object.
struct V3Copy {
  float x, y, z, w;
  V3Copy* CopyXYZ_W1(const V3Copy* s);
};

// FUNCTION: 006cb0a0
V3Copy* V3Copy::CopyXYZ_W1(const V3Copy* s) {
  x = s->x;
  y = s->y;
  z = s->z;
  w = 1.0f;
  return this;
}
