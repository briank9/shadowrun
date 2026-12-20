// STATUS: MATCH (plain literal w = 1.0f; without extern const or tz temp)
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
