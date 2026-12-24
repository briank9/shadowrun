// STATUS: MATCH
// DOES: [HUD] Lets the health bar pulse in one of three colours, with a warning sound for two of them.
// NAME: sr::HUDHealth::UpdatePulse
extern const float g_speedEps;    // 0xf1e3fc
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct Clock {
  char pad[0x30];
  double now;
};
extern Clock* g_clock;

struct Tint {
  float target[4];
  float fadeIn, fadeOut, hold;
  int unk;
};
struct PhaseState {
  char pad[0xe0];
  int phase;
  float start;
  int active;
  char padEC[0x54];
  Tint second, third, first;
  int unk1a0;
  float duration;
  int pending;

  void UpdateAudioEvent();
  void ResetIfActive();
  void UpdatePhaseState(float* color);
  void SetAudio() {
    if (active == 2 || active == 1) UpdateAudioEvent();
    else ResetIfActive();
  }
};


__forceinline void Blend(float* color, const float* target, float t) {
    __declspec(align(16)) float s = 1.0f - t;
    color[0] = target[0] * t + color[0] * s;
    color[1] = target[1] * t + color[1] * s;
    color[2] = target[2] * t + color[2] * s;
    color[3] = target[3] * t + color[3] * s;
}

// FUNCTION: 00936f60
void PhaseState::UpdatePhaseState(float* color) {
  if (!active) {
    if (!pending) return;
    active = pending;
    duration = -1.0f;
    phase = -1;
    pending = 0;
    start = (float)g_clock->now;
    SetAudio();
  }
  if (g_clock->now - start >= duration) {
    if (++phase >= 3) {
      phase = 0;
      active = pending;
      SetAudio();
      pending = 0;
    }
    switch (phase) {
    case 0:
      switch (active) {
        case 1: duration = first.fadeIn; break;
        case 2: duration = second.fadeIn; break;
        case 3: duration = third.fadeIn; break;
      }
      start = (float)g_clock->now;
      break;
    case 1:
      switch (active) {
        case 1: duration = first.hold; break;
        case 2: duration = second.hold; break;
        case 3: duration = third.hold; break;
      }
      start = (float)g_clock->now;
      break;
    case 2:
      switch (active) {
        case 1: duration = first.fadeOut; break;
        case 2: duration = second.fadeOut; break;
        case 3: duration = third.fadeOut; break;
      }
      start = (float)g_clock->now;
      break;
    }
  }
  float t = 0.0f;
  if (!((float)fabs(duration) <= g_speedEps)) {
    t = ((float)g_clock->now - start) / duration;
    if (t > 1.0f) t = 1.0f;
  }
  switch (phase) {
  case 1: t = 1.0f; break;
  case 2: t = 1.0f - t; break;
  case 3: t = 0.0f; break;
  }
  switch (active) {
  case 3: {
    Blend(color, third.target, t);
    break;
  }
  case 2: {
    Blend(color, second.target, t);
    break;
  }
  case 1: {
    Blend(color, first.target, t);
    break;
  }
  }
}
