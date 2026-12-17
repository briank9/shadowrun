// STATUS: 57.1% twin of 006cb0a0: z copy x87 load must straddle the w store
extern const float g_one_006cb6f0;
struct V3Copy {
  float x, y, z, w;
  V3Copy* CopyXYZ_W1b(const V3Copy* s);
};

// FUNCTION: 006cb6f0
V3Copy* V3Copy::CopyXYZ_W1b(const V3Copy* s) {
  float one = g_one_006cb6f0;
  x = s->x;
  y = s->y;
  float tz = s->z;
  w = one;
  z = tz;
  return this;
}
