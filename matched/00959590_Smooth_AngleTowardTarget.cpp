// STATUS: 53.3% control flow and float math match; register choice around the divide and the fld/fstp copy of f424 to f42c differ
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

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
  char f_fa8;
  void Smooth_AngleTowardTarget(float param_1);
};

// FUNCTION: 00959590
void SmoothObj::Smooth_AngleTowardTarget(float param_1)
{
  float fVar1;
  fVar1 = f3bc - f3b0;
  if (fVar1 > 3.1415927) {
    fVar1 = fVar1 - 6.2831855;
  } else if (fVar1 < -3.1415927) {
    fVar1 = fVar1 + 6.2831855;
  }
  fVar1 = fVar1 / param_1;
  if (f_fa8 == 0) {
    fVar1 = (1.0 - param_1 * 10.0) * f430 + fVar1 * param_1 * 10.0;
  }
  f424 = fVar1;
  f430 = fVar1;
  f42c = f424;
  fVar1 = f3b8 - f3ac;
  if (fVar1 > 3.1415927) {
    fVar1 = fVar1 - 6.2831855;
  } else if (fVar1 < -3.1415927) {
    fVar1 = fVar1 + 6.2831855;
  }
  if (f_fa8 == 0) {
    f428 = (1.0 - param_1 * 10.0) * f428 + (fVar1 / param_1) * param_1 * 10.0;
    return;
  }
  f428 = fVar1 / param_1;
  return;
}
