// STATUS: 8.4% first draft, rate-limit logic in place; register allocation and float/double stack layout differ
struct Track {
  float f00;
  float f04;
  float f08;
  float f0c;
  char pad_10[0x20];
  float f30;
  float f34;
  float f38;
  char pad_3c[4];
  double d40;
  char pad_48[0x30];
  double d78;
  double d80;
  char pad_88[0x0c];
  float f94;
  float f98;
  unsigned char UpdateAngleRateLimited(double param_1, float* param_2);
};

float __cdecl Math_ModFloat(float);

inline float fabs_(float x) { return x < 0 ? -x : x; }
inline double fabs_d(double x) { return x < 0 ? -x : x; }

// FUNCTION: 00bc94a0
unsigned char Track::UpdateAngleRateLimited(double param_1, float* param_2) {
  float fVar3 = 0.0f;
  double dVar1 = d40;
  float fdiff = (float)(param_1 - dVar1);
  if (0.0001 < fabs_d((double)fdiff)) {
    float fVar2 = Math_ModFloat(*param_2 - f94);
    fVar3 = (float)(fVar2 / fdiff);
  }
  f94 = *param_2;
  f98 = fVar3;
  if ((double)f00 < param_1 - d78) {
    if (0.01 < (double)(*param_2 - f30)) {
      d80 = param_1;
    }
    if ((fabs_(f34) <= 0.034906585f) != (fabs_(fVar3) <= 0.034906585f)) goto LAB_00bc95c2;
    float fVar4 = -0.5f;
    fVar3 = (float)(param_1 - ((double)f38 + d40));
    if (fVar3 < -0.5f || (fVar4 = 0.5f, 0.5f < fVar3)) {
      fVar3 = fVar4;
    }
    float fVar2 = Math_ModFloat((float)((double)f34 * (double)fVar3 + (double)f30));
    fVar2 = Math_ModFloat(*param_2 - fVar2);
    if (f08 < fabs_(fVar2)) goto LAB_00bc95c2;
  }
  if (((param_1 - d78 <= (double)f04) || (1.0 <= param_1 - d80)) && (param_1 - d78 <= 5.0)) {
    return 0;
  }
LAB_00bc95c2:
  d78 = param_1;
  return 1;
}
