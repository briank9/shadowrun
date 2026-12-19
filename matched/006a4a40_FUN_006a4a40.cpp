// STATUS: PARTIAL
// FUN_006a4a40 (006a4a40)
struct Vec {
  float a[4];
  float b[4];
  void mad(float s, float* out) {
    float x = (float)((double)a[0] * (double)s);
    float y = (float)((double)a[1] * (double)s);
    float z = (float)((double)a[2] * (double)s);
    out[0] = (float)((double)b[0] + (double)x);
    out[1] = (float)((double)b[1] + (double)y);
    out[2] = (float)((double)b[2] + (double)z);
  }
};
// FUNCTION: 006a4a40 ?mad@Vec@@QAEXMPAM@Z
void fn(Vec* v, float s, float* out) { v->mad(s, out); }
