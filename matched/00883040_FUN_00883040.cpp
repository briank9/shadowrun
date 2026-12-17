// STATUS: 93.9% load of f[i+1] is scheduled before store f[i] in the original (last 3 elements)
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
  f[4] = (float)((double)in->f[1] + (double)f[4]);
  f[5] = (float)((double)in->f[2] + (double)f[5]);
  return *this;
}
