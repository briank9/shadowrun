// STATUS: 75.5% Register allocation and SSE scheduling differ in the two parent matrix products (f56 product keeps tmp m10/m31 in regs in the original; else-branch rotation has mul dest roles swapped). Term order inside the sums has no effect; accessor form/statement order/this-vs-arg roles tried.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern const float g_zero; // 00f1b18c
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct __declspec(align(16)) Matrix {
  float m[4][3];
  __declspec(noalias) Matrix& operator=(const Matrix&); // 004ceb80
  Matrix() {}
  const float& operator()(int i, int j) const { return m[i][j]; }
  float at(int i, int j) const { return m[i][j]; }
  Matrix* SetFromEulerAngles(const Vec3&); // 004f11a0
  __declspec(noalias) void BuildFromNormal(const Vec3&, int, int, int);  // 006d8170
  __declspec(noalias) void BuildOrthonormal(const Vec3&, const Vec3&, int, int); // 006c9290
  // The Euler setter fills the 3x3 rotation. Keep its common translation
  // component separate until the affine product needs it.
  __forceinline float initRotation(const Vec3& angles) {
    float zero = g_zero;
    SetFromEulerAngles(angles);
    return zero;
  }
  __forceinline void setAxes(const Vec3& y, const Vec3& z, const Vec3& pos) {
    m[0][0] = y.y * z.z - y.z * z.y;
    m[0][1] = y.z * z.x - y.x * z.z;
    m[0][2] = y.x * z.y - y.y * z.x;
    m[1][0] = y.x; m[1][1] = y.y; m[1][2] = y.z;
    m[2][0] = z.x; m[2][1] = z.y; m[2][2] = z.z;
    m[3][0] = pos.x; m[3][1] = pos.y; m[3][2] = pos.z;
  }
  template<int J>
  __forceinline void offsetCol(const Matrix& a, const Matrix& b, float t) {
    m[0][J] = a.at(0,0) * b.m[0][J] + a.at(0,1) * b.m[1][J] + a.at(0,2) * b.m[2][J];
    m[1][J] = a.at(1,0) * b.m[0][J] + a.at(1,1) * b.m[1][J] + a.at(1,2) * b.m[2][J];
    m[2][J] = a.at(2,0) * b.m[0][J] + a.at(2,1) * b.m[1][J] + a.at(2,2) * b.m[2][J];
    m[3][J] = a.at(3,0) * b.m[0][J] + a.at(3,1) * b.m[1][J] + a.at(3,2) * b.m[2][J] + t;
  }
  __forceinline void offset(const Matrix& a, const Matrix& b, float t) {
    offsetCol<0>(a, b, t); offsetCol<1>(a, b, t); offsetCol<2>(a, b, t);
  }
  // Read the parent columns before replacing the local matrix.
  __forceinline void compose(const Matrix& a, const Matrix& b) {
    const float B00 = b.at(0,0), B10 = b.at(1,0), B20 = b.at(2,0), B30 = b.at(3,0);
    const float B01 = b.at(0,1), B11 = b.at(1,1), B21 = b.at(2,1), B31 = b.at(3,1);
    const float B02 = b.at(0,2), B12 = b.at(1,2), B22 = b.at(2,2), B32 = b.at(3,2);
    m[0][0] = a.m[0][0] * B00 + a.m[0][1] * B10 + a.m[0][2] * B20;
    m[1][0] = a.m[1][0] * B00 + a.m[1][1] * B10 + a.m[1][2] * B20;
    m[2][0] = a.m[2][0] * B00 + a.m[2][1] * B10 + a.m[2][2] * B20;
    m[3][0] = a.m[3][0] * B00 + a.m[3][1] * B10 + a.m[3][2] * B20 + B30;
    m[0][1] = a.m[0][0] * B01 + a.m[0][1] * B11 + a.m[0][2] * B21;
    m[1][1] = a.m[1][0] * B01 + a.m[1][1] * B11 + a.m[1][2] * B21;
    m[2][1] = a.m[2][0] * B01 + a.m[2][1] * B11 + a.m[2][2] * B21;
    m[3][1] = a.m[3][0] * B01 + a.m[3][1] * B11 + a.m[3][2] * B21 + B31;
    m[0][2] = a.m[0][0] * B02 + a.m[0][1] * B12 + a.m[0][2] * B22;
    m[1][2] = a.m[1][0] * B02 + a.m[1][1] * B12 + a.m[1][2] * B22;
    m[2][2] = a.m[2][0] * B02 + a.m[2][1] * B12 + a.m[2][2] * B22;
    m[3][2] = a.m[3][0] * B02 + a.m[3][1] * B12 + a.m[3][2] * B22 + B32;
  }
  template<int J>
  __forceinline void rotationCol(const Matrix& a, const Matrix& b) {
    m[0][J] = a(0,0) * b.m[0][J] + a(0,1) * b.m[1][J] + a(0,2) * b.m[2][J];
    m[1][J] = a(1,0) * b.m[0][J] + a(1,1) * b.m[1][J] + a(1,2) * b.m[2][J];
    m[2][J] = a(2,0) * b.m[0][J] + a(2,1) * b.m[1][J] + a(2,2) * b.m[2][J];
  }
  __forceinline void rotation(const Matrix& a, const Matrix& b) {
    rotationCol<0>(a, b); rotationCol<1>(a, b); rotationCol<2>(a, b);
  }
  template<int J>
  __forceinline void worldCol(const Matrix& a, const Matrix& b, float t) {
    rotationCol<J>(a, b);
    m[3][J] = t * b.m[0][J] + t * b.m[1][J] + t * b.m[2][J] + b.m[3][J];
  }
  __forceinline void world(const Matrix& a, const Matrix& b, float t) {
    worldCol<0>(a, b, t); worldCol<1>(a, b, t); worldCol<2>(a, b, t);
  }
  // Reading the basis by value preserves the final product instruction order.
  __forceinline void oriented(const Matrix& a, const Matrix& b, float t) {
    J_(m)[0][0] = a.m[0][0] * b.at(0,0) + a.m[0][1] * b.at(1,0) + a.m[0][2] * b.at(2,0);
    m[1][0] = a.m[1][0] * b.at(0,0) + a.m[1][1] * b.at(1,0) + a.m[1][2] * b.at(2,0);
    m[2][0] = a.m[2][0] * b.at(0,0) + a.m[2][1] * b.at(1,0) + a.m[2][2] * b.at(2,0);
    m[3][0] = t * b.at(0,0) + t * b.at(1,0) + t * b.at(2,0) + b.at(3,0);
    m[0][1] = a.m[0][0] * b.at(0,1) + a.m[0][1] * b.at(1,1) + a.m[0][2] * b.at(2,1);
    m[1][1] = a.m[1][0] * b.at(0,1) + a.m[1][1] * b.at(1,1) + a.m[1][2] * b.at(2,1);
    m[2][1] = a.m[2][0] * b.at(0,1) + a.m[2][1] * b.at(1,1) + a.m[2][2] * b.at(2,1);
    m[3][1] = t * b.at(0,1) + t * b.at(1,1) + t * b.at(2,1) + b.at(3,1);
    m[0][2] = a.m[0][0] * b.at(0,2) + a.m[0][1] * b.at(1,2) + a.m[0][2] * b.at(2,2);
    m[1][2] = a.m[1][0] * b.at(0,2) + a.m[1][1] * b.at(1,2) + a.m[1][2] * b.at(2,2);
    m[2][2] = a.m[2][0] * b.at(0,2) + a.m[2][1] * b.at(1,2) + a.m[2][2] * b.at(2,2);
    m[3][2] = t * b.at(0,2) + t * b.at(1,2) + t * b.at(2,2) + b.at(3,2);
  }
};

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
  Matrix local;
  Matrix basis;
  const float zero = local.initRotation(angles(time));
  if ((f56 || f55) && parent) {
    Matrix tmp;
    if (f56) {
      // Start two units back along the local Z axis.
      Matrix offset;
      offset.setAxes(Vec3(0,1,0), Vec3(0,0,1), Vec3(0,0,-2));
      tmp.offset(offset, local, zero);
      local.compose(tmp, *parent);
    } else {
      // Inherit the parent rotation and retain the particle position.
      tmp.rotation(local, *parent);
      local.world(tmp, p->world, 0.0f);
    }
    draw(a, time, p, b, local);
    return;
  }

  int mode = (f53 ? 2 : 0) + (f54 != 0);
  if (!mode) {
    Matrix result;
    result.world(local, p->world, zero);
    draw(a, time, p, b, result);
    return;
  }

  basis = p->world;
  Vec3 dir;
  dir.x = eye.x - basis.m[3][0];
  dir.y = eye.y - basis.m[3][1];
  dir.z = eye.z - basis.m[3][2];
  switch (mode) {
  case 1: basis.BuildFromNormal(dir, 2, 1, -1); break;
  case 2: basis.BuildFromNormal(dir, 2, 0, -1); break;
  case 3: basis.BuildOrthonormal(dir, up, 2, 1); break;
  }
  Matrix result;
  result.oriented(local, basis, zero);
  draw(a, time, p, b, result);
}
