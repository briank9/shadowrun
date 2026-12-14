// STATUS: 96.3% x87 fld and fmul operand order differs only at the second row x component
// FLAGS: /O2 /Gy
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
  a.setMul(scale, m.a);
  b.setMul(scale, m.b);
  c.setMul(scale, m.c);
}
