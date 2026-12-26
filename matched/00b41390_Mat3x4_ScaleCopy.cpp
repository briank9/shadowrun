// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Copies a matrix times a factor.
// NAME: hkMatrix3_setMulScalar
struct Vec4 {
  float x, y, z, w;
  void setMul(float scale, const Vec4 &v) {
    x = scale * v.x;
    y = scale * v.y;
    z = scale * v.z;
    w = scale * v.w;
  }
};
struct Mat3x4 {
  Vec4 a, b, c;
  void ScaleCopy(float scale, const Mat3x4 &m);
};

// FUNCTION: 00b41390
void Mat3x4::ScaleCopy(float scale, const Mat3x4 &m) {
  const Mat3x4* p = &m;
  Mat3x4* q = this;
  q->a.setMul(scale, p->a);
  q->b.setMul(scale, p->b);
  q->c.setMul(scale, p->c);
}
