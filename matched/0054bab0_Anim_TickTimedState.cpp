// STATUS: 96.6% frame, slots, control flow, length and the whole matrix product right; left: in the scaling of the first row which operand of the x and z products comes first, and one addsd one row late
// DOES: [Animation] Per-frame tick of a spinning object: runs its countdown, counts elapsed periods into the tick byte, then turns its transform about its axis by speed * dt, makes the rows orthonormal again and passes the result to SetTransform.
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)
extern const float g_zero;     // 0xf1b18c
extern const float g_two;      // 0xf1b194

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  void Copy(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
  Vec3& operator=(const Vec3& o) { Copy(o); return *this; }
  float Gx() const { return x; } float Gy() const { return y; } float Gz() const { return z; }
  const float& operator[](int i) const { return (&x)[i]; }
  static const Vec3& Zero();
  float Length() const { return sqrtf(x * x + y * y + z * z); }
  __forceinline void Normalize() { float inv = 1.0f / Length(); x *= inv; y *= inv; z *= inv; }
  __forceinline void SetNormalized(const Vec3& v) { float inv = 1.0f / v.Length(); x = v.x * inv; y = v.y * inv; z = v.z * inv; }
  __forceinline void SetCross(const Vec3& a, const Vec3& b) { x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x; }
};
inline __declspec(noinline) const Vec3& Vec3::Zero() { static Vec3 s(g_zero, g_zero, g_zero); return s; }   // 0x4a0620
struct __declspec(align(16)) Quat {
  float x, y, z, w;
  Quat() {}
  __forceinline Quat(const Vec3& axis, float angle) {
    float s = (float)sin(angle);
    x = axis.x * s; y = axis.y * s; z = axis.z * s;
    w = (float)cos(angle);
  }
};
struct __declspec(align(16)) Matrix {
  float m[4][3];
  Matrix() {}
  __declspec(noinline) Matrix& operator=(const Matrix& o) {   // 0x4ceb80
    m[0][0] = o.m[0][0]; m[0][1] = o.m[0][1]; m[0][2] = o.m[0][2]; m[1][0] = o.m[1][0];
    m[1][1] = o.m[1][1]; m[1][2] = o.m[1][2]; m[2][0] = o.m[2][0]; m[2][1] = o.m[2][1];
    m[2][2] = o.m[2][2]; m[3][0] = o.m[3][0]; m[3][1] = o.m[3][1]; m[3][2] = o.m[3][2];
    return *this;
  }
  float Get(int r, int c) const { return m[r][c]; }
  const float& operator()(int r, int c) const { return m[r][c]; }
  const Vec3& Row(int i) const { return *(const Vec3*)m[i]; }
  Vec3& Row(int i) { return *(Vec3*)m[i]; }
  __forceinline Matrix(const Quat& q, const Vec3& pos) {
    float two = g_two;
    float xy = q.x * q.y;
    float yz = q.y * q.z;
    float zx = q.z * q.x;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    m[0][0] = ww + xx - yy - zz;
    m[1][0] = two * (xy - wz);
    m[2][0] = two * (zx + wy);
    m[0][1] = two * (xy + wz);
    m[1][1] = ww - xx + yy - zz;
    m[2][1] = two * (yz - wx);
    m[0][2] = two * (zx - wy);
    m[1][2] = two * (yz + wx);
    m[2][2] = ww - xx - yy + zz;
    m[3][0] = pos.x; m[3][1] = pos.y; m[3][2] = pos.z;
  }
  __forceinline void SetQuat(const Quat& q) {
    float two = g_two;
    float xy = q.x * q.y;
    float yz = q.y * q.z;
    float zx = q.z * q.x;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    m[0][0] = xx + ww - yy - zz;
    m[1][0] = (xy - wz) * two;
    m[2][0] = (zx + wy) * two;
    m[0][1] = (xy + wz) * two;
    m[1][1] = ww - xx + yy - zz;
    m[2][1] = (yz - wx) * two;
    m[0][2] = (zx - wy) * two;
    m[1][2] = (yz + wx) * two;
    m[2][2] = ww - xx - yy + zz;

  }
  __forceinline void Mul(const Matrix& a, const Matrix& b) {
    m[0][0] = a.Row(0)[0] * b.Row(0)[0] + a.Get(0, 1) * b.Get(1, 0) + a.Row(0)[2] * b.Get(2, 0);
    Row(1).x = a.Row(1)[0] * b.Row(0)[0] + a.Row(1)[1] * b.Get(1, 0) + a.Row(1)[2] * b.Get(2, 0);
    m[2][0] = a.Get(2, 0) * b.Row(0)[0] + a.Row(2)[1] * b.Get(1, 0) + a.Row(2)[2] * b.Get(2, 0);
    m[3][0] = a.Get(3, 0) * b.Row(0)[0] + a(3, 1) * b.Get(1, 0) + a.Row(3)[2] * b.Get(2, 0) + b.Get(3, 0);
    m[0][1] = a.Row(0)[0] * b.Row(0)[1] + a.Get(0, 1) * b.Row(1)[1] + a.Row(0)[2] * b.Row(2).y;
    Row(1).y = a.Row(1)[0] * b.Row(0)[1] + a.Row(1)[1] * b.Row(1)[1] + a.Row(1)[2] * b.Row(2).y;
    m[2][1] = a.Get(2, 0) * b.Row(0)[1] + a.Row(2)[1] * b.Row(1)[1] + a.Row(2)[2] * b.Row(2).y;
    m[3][1] = a.Get(3, 0) * b.Row(0)[1] + a(3, 1) * b.Row(1)[1] + a.Row(3)[2] * b.Row(2).y + b.Row(3)[1];
    m[0][2] = a.Row(0)[0] * b.Row(0)[2] + a.Get(0, 1) * b.Row(1)[2] + a.Row(0)[2] * b.Get(2, 2);
    Row(1).z = a.Row(1)[0] * b.Row(0)[2] + a.Row(1)[1] * b.Row(1)[2] + a.Row(1)[2] * b.Get(2, 2);
    m[2][2] = a.Get(2, 0) * b.Row(0)[2] + a.Row(2)[1] * b.Row(1)[2] + a.Row(2)[2] * b.Get(2, 2);
    m[3][2] = a.Get(3, 0) * b.Row(0)[2] + a(3, 1) * b.Row(1)[2] + a.Row(3)[2] * b.Get(2, 2) + b.Get(3, 2);
  }
  __forceinline void Orthonormalize() {
    Row(0).Normalize(); Row(1).SetNormalized(Row(1)); Row(2).SetCross(Row(0), Row(1));
  }
};
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16();
  virtual void Update(int v);                    // 0x5c
};
struct Spinner : Obj {
  char pad4[0x80];
  unsigned flags;                                // 0x84
  char pad88[0xf0 - 0x88];
  float xform[12];                               // 0xf0
  char pad120[0x4d4 - 0x120];
  float timer;                                   // 0x4d4
  char pad4d8[0x510 - 0x4d8];
  Vec3 axis;                                     // 0x510
  float speed;                                   // 0x51c
  char pad520[0x530 - 0x520];
  float period;                                  // 0x530
  float phase;                                   // 0x534
  char pad538[0x560 - 0x538];
  unsigned char ticks;                           // 0x560
  void SetTransform(const Matrix& m);            // 0x401636
  void Tick(float dt);
};

// FUNCTION: 0054bab0
void Spinner::Tick(float dt)
{
  if (!(flags & 0x400)) return;
  if (timer == 0.0f) return;
  if (timer > 0.0f) {
    timer -= dt;
    if (timer < 0.0f) timer = 0.0f;
  }
  if (flags & 0x4000) {
    phase -= dt;
    while (phase < 0.0f) { ticks++; float p = phase; p += period; phase = p; }
  }
  if (speed != 1.0f) {
    Quat q(axis, speed * dt);
    Matrix m;
    m = *(const Matrix*)xform;
    Matrix rot; rot.SetQuat(q); rot.Row(3) = Vec3::Zero();
    Matrix out;
    out.Mul(rot, m);
    out.Orthonormalize();
    SetTransform(out);
    Update(-1);
  }
}
