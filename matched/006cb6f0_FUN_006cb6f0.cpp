// STATUS: MATCH (twin of 006cb0a0: plain literal w = 1.0f;)
struct V3Copy {
  float x, y, z, w;
  V3Copy* CopyXYZ_W1b(const V3Copy* s);
};

// FUNCTION: 006cb6f0
V3Copy* V3Copy::CopyXYZ_W1b(const V3Copy* s) {
  x = s->x;
  y = s->y;
  z = s->z;
  w = 1.0f;
  return this;
}
