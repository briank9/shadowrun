// STATUS: MATCH
// DOES: [Animation] Works out how fast the look of a character turns left or right and up or down, smoothed over time.
// NAME: sr::Biped::UpdateTurnSpeeds
// The second quotient is written twice (cl merges it): the extra use of dt gives dt xmm0 across the whole function.
// The volatile store to f424 keeps the fld/fstp reload for f42c.
struct SmoothObj {
  char pad_0[0x3ac];
  float f3ac;
  float f3b0;
  char pad_3b4[0x4];
  float f3b8;
  float f3bc;
  char pad_3c0[0x64];
  float f424;
  float f428;
  float f42c;
  float f430;
  char pad_434[0xb74];
  bool f_fa8;
  void Smooth_AngleTowardTarget(float dt);
};

static __forceinline float Wrap(float a, float b)
{
  float delta = a - b;
  if (delta > 3.1415927f)
    delta -= 6.2831855f;
  else if (delta < -3.1415927f)
    delta += 6.2831855f;
  return delta;
}

// FUNCTION: 00959590
void SmoothObj::Smooth_AngleTowardTarget(float dt)
{
  float yaw = Wrap(f3bc, f3b0);
  bool instant = f_fa8;
  yaw = yaw / dt;
  if (!instant)
    yaw = (1.0 - dt * 10.0) * f430 + yaw * dt * 10.0;
  *(volatile float*)&f424 = yaw;
  f430 = yaw;
  f42c = f424;

  float x = Wrap(f3b8, f3ac);
  float pitch = x / dt;
  float raw = x / dt;
  if (!instant)
    pitch = (1.0 - dt * 10.0) * f428 + raw * dt * 10.0;
  f428 = pitch;
}
