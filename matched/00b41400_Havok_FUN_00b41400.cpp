// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// Havok_FUN_00b41400 (00b41400)
// DOES: [Math] Adds a scaled 3x4 matrix to this one.
struct V { float* p; V(float* q) : p(q) {} void addMul(const float& s, const float* a) { p[0] += s * a[0]; p[1] += s * a[1]; p[2] += s * a[2]; p[3] += s * a[3]; } };
struct Mat34 {
  float m[12];
  void addScaled(float s0, const float* a) {
    const float& s = s0;
    V(m + 0).addMul(s, a + 0);
    V(m + 4).addMul(s, a + 4);
    V(m + 8).addMul(s, a + 8);
  }
};
// FUNCTION: 00b41400 ?addScaled@Mat34@@QAEXMPBM@Z
void fn(Mat34* m, float s, const float* a) { m->addScaled(s, a); }
