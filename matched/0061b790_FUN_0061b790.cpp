// STATUS: MATCH
struct V4 {
  float x, y, z, w;
  void Scale(float s, const V4* in);
};

// FUNCTION: 0061b790
void V4::Scale(float s, const V4* in) {
  x = (float)((double)s * (double)in->x);
  y = (float)((double)s * (double)in->y);
  z = (float)((double)s * (double)in->z);
  w = (float)((double)s * (double)in->w);
}
