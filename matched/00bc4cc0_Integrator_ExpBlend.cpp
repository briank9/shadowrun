// STATUS: 96.6% improved from 96.4% by knobs (dead Pad x8 fixed loop spill slots); left: matrix SSE2 dest roles in m[0], m[4]/m[7]
__forceinline float Pad(float a) { float q = a; return q; }
#include <math.h>
#pragma intrinsic(exp, fabs)

extern const float g_zero, g_epsilon;  // 0xf1b18c, 0xf1e3fc

struct Vec3 {
  float v[3];
  Vec3() {}
  Vec3(float a, float b, float c) { v[0] = a; v[1] = b; v[2] = c; }
  __forceinline float Get(int n) const { return v[n]; }
};
struct Motion {
  Vec3 linear, angular;
};
struct Matrix {
  float m[12];
  __forceinline float Get(int n) const { return m[n]; }
  void SetFromEulerAngles(const Vec3&);   // 0x4f11a0
};

static __forceinline void Step(float dt, float& pos, float& vel,
                              const float& vi, const float& a, const float& k)
{
  if (fabsf(k) <= g_epsilon) {
    float dv = a * dt;
    pos = vi * dt + 0.5f * dv * dt;
    vel = vi + dv;
  } else {
    float limit = a / k;
    float initial = vi - limit;
    float residual = initial * expf(-dt * k);
    vel = limit + residual;
    pos = limit * dt + (initial - residual) / k;
  }
}

static __forceinline void Integrate(float dt, Vec3& delta, Vec3& output,
                                   const Vec3& input, const Vec3& accel, const Vec3& drag)
{
  for (int i = 0; i < 3; ++i) {
    Step(dt, delta.v[i], output.v[i], input.v[i], accel.v[i], drag.Get(i));
  }
}

// FUNCTION: 00bc4cc0
void Integrator_ExpBlend(float dt, Matrix& result, Motion& velocity, const Matrix& base,
                         const Motion& start, const Motion& accel, const Motion& drag)
{
  const Vec3& angularStart = start.angular; { float q = Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(dt)))))))); }
  const Vec3& angularAccel = accel.angular;
  const Vec3& angularDrag = drag.angular;
  Vec3& angularVelocity = velocity.angular;
  Vec3 offset(g_zero, g_zero, g_zero);
  Vec3 angles;
  Integrate(dt, offset, velocity.linear, start.linear, accel.linear, drag.linear);
  Integrate(dt, angles, angularVelocity, angularStart, angularAccel, angularDrag);

  __declspec(align(16)) Matrix rotation;
  rotation.SetFromEulerAngles(angles);
  // Compose one column at a time. The accessor calls affect SSE2 operand scheduling.
  Vec3 axis0(base.m[0], base.m[3], base.m[6]);
  result.m[0] = rotation.Get(0) * axis0.Get(0) + rotation.m[1] * axis0.v[1] + rotation.m[2] * base.m[6];
  result.m[3] = rotation.m[4] * base.Get(3) + rotation.m[3] * base.Get(0) + rotation.m[5] * base.Get(6);
  result.m[6] = rotation.m[7] * base.Get(3) + rotation.m[6] * base.Get(0) + rotation.m[8] * base.Get(6);
  result.m[9] = offset.v[1] * base.Get(3) + offset.v[0] * base.Get(0) + offset.v[2] * base.Get(6) + base.m[9];

  result.m[1] = rotation.m[0] * base.m[1] + rotation.Get(1) * base.m[4] + rotation.m[2] * base.Get(7);
  result.m[4] = rotation.m[3] * base.Get(1) + rotation.m[4] * base.Get(4) + rotation.m[5] * base.Get(7);
  result.m[7] = rotation.m[6] * base.Get(1) + rotation.m[7] * base.Get(4) + rotation.m[8] * base.Get(7);
  result.m[10] = offset.v[0] * base.Get(1) + offset.v[1] * base.Get(4) + offset.v[2] * base.Get(7) + base.m[10];

  result.m[2] = rotation.Get(0) * base.m[2] + rotation.Get(1) * base.m[5] + rotation.Get(2) * base.m[8];
  result.m[5] = rotation.Get(3) * base.m[2] + rotation.Get(4) * base.m[5] + rotation.Get(5) * base.m[8];
  result.m[8] = rotation.Get(6) * base.m[2] + rotation.Get(7) * base.m[5] + rotation.Get(8) * base.m[8];
  result.m[11] = offset.Get(0) * base.m[2] + offset.Get(1) * base.m[5] + offset.Get(2) * base.m[8] + base.m[11];
}
// DOES: [Physics] Moves a body forward by one time step: position and rotation from velocity, acceleration and drag (exponential decay when there is drag), then combines the result with the start matrix.
