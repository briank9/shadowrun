// STATUS: MATCH
// DOES: [Input] Sets the vibration of an older controller.
// NAME: PC::DXController::SetVibration
#include <math.h>
#include <string.h>
#pragma intrinsic(fabs)

struct DIEFFECT {
  unsigned dwSize, dwFlags, dwDuration, dwSamplePeriod, dwGain, dwTriggerButton, dwTriggerRepeatInterval;
  unsigned cAxes;
  unsigned* rgdwAxes;
  long* rglDirection;
  void* lpEnvelope;
  unsigned cbTypeSpecificParams;
  void* lpvTypeSpecificParams;
  unsigned dwStartDelay;
};
struct Force { long a, b; };

struct IEffect {
  virtual long __stdcall q0(); virtual long __stdcall q1(); virtual long __stdcall q2();
  virtual long __stdcall q3(); virtual long __stdcall q4(); virtual long __stdcall q5();
  virtual long __stdcall SetParameters(DIEFFECT* e, unsigned flags);   // 0x18
};

extern const float g_eps;

namespace PC {
struct DXController {
  void* vptr_0;
  int pad_4;
  char flag_8;
  char pad_9[0x5c - 9];
  IEffect* fx5c;
  IEffect* fx60;
  float f64;
  float f68;
  unsigned axes6c;
  void vf06(float x, float y);
};
}

// FUNCTION: 00675b70
void PC::DXController::vf06(float x, float y)
{
  if (flag_8 != 0 && (!(fabsf(x - f64) <= g_eps) || !(fabsf(y - f68) <= g_eps))) {
    f64 = x;
    f68 = y;
    long ly = (long)(y * 10000.0);
    Force force;
    long dir[2];
    DIEFFECT eff;
    dir[0] = 0;
    dir[1] = 0;
    memset(&eff, 0, sizeof(eff));
    eff.dwSize = sizeof(eff);
    eff.dwFlags = 0x12;
    eff.cAxes = axes6c;
    eff.rglDirection = dir;
    eff.lpEnvelope = 0;
    eff.cbTypeSpecificParams = 8;
    eff.lpvTypeSpecificParams = &force;
    eff.dwStartDelay = 0;
    if (fx5c) {
      force.a = force.b = (long)(x * -10000.0);
      fx5c->SetParameters(&eff, 0x20000100);
    }
    if (fx60) {
      force.a = force.b = ly;
      fx60->SetParameters(&eff, 0x20000100);
    }
  }
}
