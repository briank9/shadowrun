// STATUS: MATCH
// DOES: [Physics] Moves a body forward by one time step: position and rotation from velocity, acceleration and drag (exponential decay when there is drag), then combines the result with the start matrix.
#include <math.h>
#pragma intrinsic(exp, fabs)
extern const float g_zero, g_epsilon;  // 0xf1b18c, 0xf1e3fc

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) { (*this)[0] = a; (*this)[1] = b; (*this)[2] = c; }
  Vec3& operator=(const Vec3& v) { (*this)[0] = v[0]; (*this)[1] = v[1]; (*this)[2] = v[2]; return *this; }
  float& operator[](int n) { return (&x)[n]; }
  const float& operator[](int n) const { return (&x)[n]; }
};
struct Motion { Vec3 linear, angular; };

struct __declspec(align(16)) Matrix {
  float m[4][3];
  Matrix() {}
  void SetPosition(const Vec3& p) { m[3][0] = p[0]; m[3][1] = p[1]; m[3][2] = p[2]; }
  const float& operator()(int r, int c) const { return m[r][c]; }
  void SetFromEulerAngles(const Vec3&);   // 0x4f11a0
};

static __forceinline void Integrate(float dt, Vec3& delta, Vec3& output, const Vec3& input, const Vec3& accel, const Vec3& drag)
{
  for (int i = 0; i < 3; ++i) {
    const float k = drag[i];
    if (fabsf(k) <= g_epsilon) {
      float dv = accel[i] * dt;
      delta[i] = input[i] * dt + 0.5f * dv * dt;
      output[i] = input[i] + dv;
    } else {
      float limit = accel[i] / k;
      float initial = input[i] - limit;
      float residual = initial * (float)exp(-dt * k);
      output[i] = limit + residual;
      delta[i] = limit * dt + (initial - residual) / k;
    }
  }
}

// First a, then b.
__forceinline void Multiply(Matrix& out, const Matrix& a, const Matrix& b)
{
 out.m[0][0] = a(0, 0) * b(0, 0) + a(0, 1) * b(1, 0) + a(0, 2) * b(2, 0);
 out.m[1][0] = a(1, 0) * b(0, 0) + a(1, 1) * b(1, 0) + a(1, 2) * b(2, 0);
 out.m[2][0] = a(2, 0) * b(0, 0) + a(2, 1) * b(1, 0) + a(2, 2) * b(2, 0);
 out.m[3][0] = a(3, 0) * b(0, 0) + a(3, 1) * b(1, 0) + a(3, 2) * b(2, 0) + b(3, 0);
 out.m[0][1] = a(0, 0) * b(0, 1) + a(0, 1) * b(1, 1) + a(0, 2) * b(2, 1);
 out.m[1][1] = a(1, 0) * b(0, 1) + a(1, 1) * b(1, 1) + a(1, 2) * b(2, 1);
 out.m[2][1] = a(2, 0) * b(0, 1) + a(2, 1) * b(1, 1) + a(2, 2) * b(2, 1);
 out.m[3][1] = a(3, 0) * b(0, 1) + a(3, 1) * b(1, 1) + a(3, 2) * b(2, 1) + b(3, 1);
 out.m[0][2] = a(0, 0) * b(0, 2) + a(0, 1) * b(1, 2) + a(0, 2) * b(2, 2);
 out.m[1][2] = a(1, 0) * b(0, 2) + a(1, 1) * b(1, 2) + a(1, 2) * b(2, 2);
 out.m[2][2] = a(2, 0) * b(0, 2) + a(2, 1) * b(1, 2) + a(2, 2) * b(2, 2);
 out.m[3][2] = a(3, 0) * b(0, 2) + a(3, 1) * b(1, 2) + a(3, 2) * b(2, 2) + b(3, 2);
}

// FUNCTION: 00bc4cc0
void Integrator_ExpBlend(float dt, Matrix& result, Motion& velocity, const Matrix& base, const Motion& start, const Motion& accel, const Motion& drag)
{
  const Vec3& angularStart = start.angular;
  const Vec3& angularAccel = accel.angular;
  const Vec3& angularDrag = drag.angular;
  Vec3& angularVelocity = velocity.angular;
  const float zero = g_zero;
  Vec3 offset;
  offset = Vec3(zero, zero, zero);
  Vec3 angles;
  Integrate(dt, offset, velocity.linear, start.linear, accel.linear, drag.linear);
  Integrate(dt, angles, angularVelocity, angularStart, angularAccel, angularDrag);
  Matrix rotation;
  rotation.SetFromEulerAngles(angles);
  rotation.SetPosition(offset);
  Multiply(result, rotation, base);
}
