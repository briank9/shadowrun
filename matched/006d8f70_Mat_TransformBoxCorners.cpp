// STATUS: MATCH
// DOES: [Effects] Draws one particle as a mesh: builds its rotation from the particle's angles, then places it with the parent's matrix, with only the parent's rotation, with the particle's own matrix, or turned toward the viewer, and calls the virtual draw function.
// NAME: MeshRenderer::DrawParticle (made up)
extern const float g_zero; // 00f1b18c
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  float& operator[](int i) { return (&x)[i]; }
  const float& operator[](int i) const { return (&x)[i]; }
};
struct Mat3 {
  float m[3][3];
  float* operator[](int i) { return m[i]; }
  const float* operator[](int i) const { return m[i]; }
  const float& operator()(int i, int j) const { return m[i][j]; }
  Mat3() {}
  // Sets the rotation and hands out the zero used as its translation.
  __forceinline float Init(const Vec3& a) { float zero = g_zero; SetFromEulerAngles(a); return zero; }
  __declspec(noalias) Mat3* SetFromEulerAngles(const Vec3&); // 004f11a0
};
struct __declspec(align(16)) Matrix {
  Mat3 r; Vec3 p;
  const float& operator()(int i, int j) const { return (&r.m[0][0])[i * 3 + j]; }
  float* operator[](int i) { return (float*)this + i * 3; }
  const float* operator[](int i) const { return (const float*)this + i * 3; }
  Matrix() {}
  float at(int i, int j) const { return ((const float(*)[3])this)[i][j]; }
  __declspec(noalias) Matrix& operator=(const Matrix&); // 004ceb80
  __declspec(noalias) void BuildFromNormal(const Vec3&, int, int, int);  // 006d8170
  __declspec(noalias) void BuildOrthonormal(const Vec3&, const Vec3&, int, int); // 006c9290
  __forceinline void setAxes(const Vec3& y, const Vec3& z, const Vec3& pos) {
    r[0][0] = y.y * z.z - y.z * z.y;
    r[0][1] = y.z * z.x - y.x * z.z;
    r[0][2] = y.x * z.y - y.y * z.x;
    r[1][0] = y.x; r[1][1] = y.y; r[1][2] = y.z;
    r[2][0] = z.x; r[2][1] = z.y; r[2][2] = z.z;
    p.x = pos.x; p.y = pos.y; p.z = pos.z;
  }
};
__forceinline void Multiply(Matrix& o, const Matrix& a, const Matrix& b) {
  const Vec3 ap = a.p; // FILLER: the two unused copies emit no code; they fix the operand order of this product
  const Vec3 bp = b.p;
  o.r[0][0] = a[0][0] * b.r[0][0] + a[0][1] * b.r[1][0] + a[0][2] * b.r[2][0];
  o.r[1][0] = a[1][0] * b.r[0][0] + a[1][1] * b.r[1][0] + a[1][2] * b.r[2][0];
  o.r[2][0] = a[2][0] * b.r[0][0] + a[2][1] * b.r[1][0] + a[2][2] * b.r[2][0];
  o.p[0] = a.p.x * b.r[0][0] + a.p.y * b.r[1][0] + a.p.z * b.r[2][0] + b.at(3, 0);
  o.r[0][1] = a[0][0] * b.r[0][1] + a[0][1] * b.r[1][1] + a[0][2] * b.r[2][1];
  o.r[1][1] = a[1][0] * b.r[0][1] + a[1][1] * b.r[1][1] + a[1][2] * b.r[2][1];
  o.r[2][1] = a[2][0] * b.r[0][1] + a[2][1] * b.r[1][1] + a[2][2] * b.r[2][1];
  o.p[1] = a.p.x * b.r[0][1] + a.p.y * b.r[1][1] + a.p.z * b.r[2][1] + b.at(3, 1);
  o.r[0][2] = a[0][0] * b.r[0][2] + a[0][1] * b.r[1][2] + a[0][2] * b.r[2][2];
  o.r[1][2] = a[1][0] * b.r[0][2] + a[1][1] * b.r[1][2] + a[1][2] * b.r[2][2];
  o.r[2][2] = a[2][0] * b.r[0][2] + a[2][1] * b.r[1][2] + a[2][2] * b.r[2][2];
  o.p[2] = a.p.x * b.r[0][2] + a.p.y * b.r[1][2] + a.p.z * b.r[2][2] + b.at(3, 2);
}
__forceinline void Multiply(Mat3& o, const Mat3& a, const Mat3& b) {
  o[0][0] = a[0][0] * b.m[0][0] + a[0][1] * b.m[1][0] + a[0][2] * b.m[2][0];
  o[1][0] = a[1][0] * b.m[0][0] + a[1][1] * b.m[1][0] + a[1][2] * b.m[2][0];
  o[2][0] = a[2][0] * b.m[0][0] + a[2][1] * b.m[1][0] + a[2][2] * b.m[2][0];
  o[0][1] = a[0][0] * b.m[0][1] + a[0][1] * b.m[1][1] + a[0][2] * b.m[2][1];
  o[1][1] = a[1][0] * b.m[0][1] + a[1][1] * b.m[1][1] + a[1][2] * b.m[2][1];
  o[2][1] = a[2][0] * b.m[0][1] + a[2][1] * b.m[1][1] + a[2][2] * b.m[2][1];
  o[0][2] = a[0][0] * b.m[0][2] + a[0][1] * b.m[1][2] + a[0][2] * b.m[2][2];
  o[1][2] = a[1][0] * b.m[0][2] + a[1][1] * b.m[1][2] + a[1][2] * b.m[2][2];
  o[2][2] = a[2][0] * b.m[0][2] + a[2][1] * b.m[1][2] + a[2][2] * b.m[2][2];
}
__forceinline void MultiplyR(Matrix& o, const Mat3& a, const Matrix& b, float zero) {
  o[0][0] = a(0, 0) * b[0][0] + a(0, 1) * b[1][0] + a(0, 2) * b[2][0];
  o[1][0] = a(1, 0) * b[0][0] + a(1, 1) * b[1][0] + a(1, 2) * b[2][0];
  o[2][0] = a(2, 0) * b[0][0] + a(2, 1) * b[1][0] + a(2, 2) * b[2][0];
  o[3][0] = zero * b[0][0] + zero * b[1][0] + zero * b[2][0] + b[3][0];
  o[0][1] = a(0, 0) * b[0][1] + a(0, 1) * b[1][1] + a(0, 2) * b[2][1];
  o[1][1] = a(1, 0) * b[0][1] + a(1, 1) * b[1][1] + a(1, 2) * b[2][1];
  o[2][1] = a(2, 0) * b[0][1] + a(2, 1) * b[1][1] + a(2, 2) * b[2][1];
  o[3][1] = zero * b[0][1] + zero * b[1][1] + zero * b[2][1] + b[3][1];
  o[0][2] = a(0, 0) * b[0][2] + a(0, 1) * b[1][2] + a(0, 2) * b[2][2];
  o[1][2] = a(1, 0) * b[0][2] + a(1, 1) * b[1][2] + a(1, 2) * b[2][2];
  o[2][2] = a(2, 0) * b[0][2] + a(2, 1) * b[1][2] + a(2, 2) * b[2][2];
  o[3][2] = zero * b[0][2] + zero * b[1][2] + zero * b[2][2] + b[3][2];
}
__forceinline void MultiplyL(Matrix& o, const Matrix& a, const Mat3& b, float zero) {
  o[0][0] = a.r[0][0] * b[0][0] + a.r[0][1] * b[1][0] + a.r[0][2] * b[2][0];
  o[1][0] = a.r[1][0] * b[0][0] + a.r[1][1] * b[1][0] + a.r[1][2] * b[2][0];
  o[2][0] = a.r[2][0] * b[0][0] + a.r[2][1] * b[1][0] + a.r[2][2] * b[2][0];
  o[3][0] = a.p[0] * b[0][0] + a.p[1] * b[1][0] + a.p[2] * b[2][0] + zero;
  o[0][1] = a.r[0][0] * b[0][1] + a.r[0][1] * b[1][1] + a.r[0][2] * b[2][1];
  o[1][1] = a.r[1][0] * b[0][1] + a.r[1][1] * b[1][1] + a.r[1][2] * b[2][1];
  o[2][1] = a.r[2][0] * b[0][1] + a.r[2][1] * b[1][1] + a.r[2][2] * b[2][1];
  o[3][1] = a.p[0] * b[0][1] + a.p[1] * b[1][1] + a.p[2] * b[2][1] + zero;
  o[0][2] = a.r[0][0] * b[0][2] + a.r[0][1] * b[1][2] + a.r[0][2] * b[2][2];
  o[1][2] = a.r[1][0] * b[0][2] + a.r[1][1] * b[1][2] + a.r[1][2] * b[2][2];
  o[2][2] = a.r[2][0] * b[0][2] + a.r[2][1] * b[1][2] + a.r[2][2] * b[2][2];
  o[3][2] = a.p[0] * b[0][2] + a.p[1] * b[1][2] + a.p[2] * b[2][2] + zero;
}

struct Particle {
  char pad[0x10];
  Matrix world;
};

struct Renderer {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual Vec3 angles(int time); virtual void v18();
  virtual void draw(int a, int time, Particle* p, int b, const Matrix& m);
  char pad_4[0x4f];
  bool f53, f54, f55, f56;
  void Mat_TransformBoxCorners(int a, int time, const Vec3& eye, const Vec3& up, Particle* __restrict p, int b, const Matrix* parent);
};

// FUNCTION: 006d8f70
void Renderer::Mat_TransformBoxCorners(int a, int time, const Vec3& eye, const Vec3& up, Particle* __restrict p, int b, const Matrix* parent)
{
  Mat3 rot;
  const float zero = rot.Init(angles(time));
  Matrix basis;
  if ((f56 || f55) && parent) {
    Matrix tmp;
    Matrix fin;
    if (f56) {
      // Start two units back along the local Z axis.
      Matrix offset;
      offset.setAxes(Vec3(0,1,0), Vec3(0,0,1), Vec3(0,0,-2));
      MultiplyL(tmp, offset, rot, zero);
      Multiply(fin, tmp, *parent);
    } else {
      // Inherit the parent rotation and retain the particle position.
      Mat3 rr;
      Multiply(rr, rot, parent->r);
      MultiplyR(fin, rr, p->world, 0.0f);
    }
    draw(a, time, p, b, fin);
    return;
  }

  int mode = (f53 ? 2 : 0) + (f54 != 0);
  if (!mode) {
    Matrix result;
    MultiplyR(result, rot, p->world, zero);
    draw(a, time, p, b, result);
    return;
  }

  basis = p->world;
  Vec3 dir;
  dir.x = eye.x - basis[3][0];
  dir.y = eye.y - basis[3][1];
  dir.z = eye.z - basis[3][2];
  switch (mode) {
  case 1: basis.BuildFromNormal(dir, 2, 1, -1); break;
  case 2: basis.BuildFromNormal(dir, 2, 0, -1); break;
  case 3: basis.BuildOrthonormal(dir, up, 2, 1); break;
  }
  Matrix result;
  MultiplyR(result, rot, basis, zero);
  draw(a, time, p, b, result);
}
