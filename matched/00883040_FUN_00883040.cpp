// STATUS: MATCH
// DOES: [Math] Adds a 3-float vector to both halves of a 6-float box.
struct V6 {
  float f[6];
  V6& Add(const V6* in);
};

// FUNCTION: 00883040
V6& V6::Add(const V6* in) {
  f[0] = (float)((double)in->f[0] + (double)f[0]);
  f[1] = (float)((double)in->f[1] + (double)f[1]);
  f[2] = (float)((double)in->f[2] + (double)f[2]);
  f[3] = (float)((double)in->f[0] + (double)f[3]);
  f[4] += in->f[1];
  f[5] = (float)((double)in->f[2] + (double)f[5]);
  return *this;
}
