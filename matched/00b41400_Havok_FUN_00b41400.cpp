// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
// Havok_FUN_00b41400 (00b41400)
struct Mat34 {
  float m[12];
  void addScaled(float s, const float* a) {
    m[0] += s * a[0];
    m[1] += s * a[1];
    m[2] += s * a[2];
    m[3] += s * a[3];
    m[4] += s * a[4];
    m[5] += s * a[5];
    m[6] += s * a[6];
    m[7] += s * a[7];
    m[8] += s * a[8];
    m[9] += s * a[9];
    m[10] += s * a[10];
    m[11] += s * a[11];
  }
};
// FUNCTION: 00b41400 ?addScaled@Mat34@@QAEXMPBM@Z
void fn(Mat34* m, float s, const float* a) { m->addScaled(s, a); }
