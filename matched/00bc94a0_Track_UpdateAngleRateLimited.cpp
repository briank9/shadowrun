// STATUS: MATCH
// DOES: [Network] Decides whether an angle must be sent again: turning speed, distance to the guess of the other side and the time since the last message.
// NAME: AngleTrack_NeedsUpdate
#include <math.h>
#pragma intrinsic(fabs)
inline float fabsf_(float x) { return (float)fabs((double)x); }

extern const float kEps0001;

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

inline bool IsSmall(float x) { return fabsf_(x) <= 0.034906585f; }
inline float absd(double x) { return (float)fabs(x); }

// FUNCTION: 00bc94a0
unsigned char Track::UpdateAngleRateLimited(double param_1, float* param_2) {
  float fVar3 = 0.0f;
  float fdiff = (float)(param_1 - d40);
  if (!(fabsf_(fdiff) <= kEps0001)) {
    float d = *param_2 - f94;
    fVar3 = Math_ModFloat(d) / fdiff;
  }
  float* pf = &f94; *pf = *param_2;
  f98 = fVar3;
  if (param_1 - d78 > (double)f00) {
    if ((double)(*param_2 - f30) > (double)0.01f) {
      d80 = param_1;
    }
    bool b1 = IsSmall(fVar3) ? true : false;
    if (b1 ^ (IsSmall(f34) ? true : false)) {
      d78 = param_1;
      return 1;
    }
    float dt = (float)(param_1 - ((double)f38 + d40));
    if (dt < -0.5f) {
      dt = -0.5f;
    } else if (dt > 0.5f) {
      dt = 0.5f;
    }
    float fVar2 = Math_ModFloat((float)((double)f34 * (double)dt + (double)f30));
    fVar2 = Math_ModFloat(*param_2 - fVar2);
    fVar2 = fabsf(fVar2);
    if (fVar2 > f08) {
      d78 = param_1;
      return 1;
    }
  }
  double dt78 = param_1 - d78;
  if ((dt78 > (double)f04 && 1.0 > param_1 - d80) || dt78 > 5.0) {
    d78 = param_1;
    return 1;
  }
  return 0;
}
