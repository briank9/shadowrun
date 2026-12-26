// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Constructor of a brush with a colour gradient along a line (kind 3): no texture, unit matrix.
// NAME: XuiLinearGradientBrush_ctor
struct Matrix {
  float m[4][4];
  __forceinline void SetIdentity() {
    m[0][1] = m[0][2] = m[0][3] =
    m[1][0] = m[1][2] = m[1][3] =
    m[2][0] = m[2][1] = m[2][3] =
    m[3][0] = m[3][1] = m[3][2] = 0.0f;
    m[0][0] = m[1][1] = m[2][2] = m[3][3] = 1.0f;
  }
};
struct Obj {
  virtual ~Obj();
  int type;
  int a, b, c;
  Matrix transform;
  Obj();
};

// FUNCTION: 00ba4e7d
Obj::Obj() : type(3), a(0), b(0), c(0) {
  transform.SetIdentity();
}
