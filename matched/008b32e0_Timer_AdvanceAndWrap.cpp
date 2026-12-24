// STATUS: MATCH
// DOES: [Camera] Moves a camera path on by a fraction of its length and starts again at the end if asked to.
// NAME: sr::CameraPath::AdvanceByFraction
// Timer_AdvanceAndWrap: advances the timer by period*dt; at/after the period (and when wrap is set) keeps only the
// fractional part.
struct TimerData {
  char pad_0[0x2c];
  float time;          // +0x2c
  char pad_30[0xc];
  float period;        // +0x3c
  float Anim_FractionalPart();   // 0x8b2cc0
  bool Advance(float dt) {
    float p = period;
    float step = p * dt;
    float nt = time + step;
    time = nt;
    return nt >= p;
  }
};

struct Timer {
  char pad_0[0x18];
  TimerData* data;     // +0x18
  void Timer_AdvanceAndWrap(float dt, bool wrap);
};

// FUNCTION: 008b32e0
void Timer::Timer_AdvanceAndWrap(float dt, bool wrap) {
  if (data != 0 && data->Advance(dt) && wrap) {
    TimerData* d = data;
    float f = d->Anim_FractionalPart();
    d->time = 0.0f;
    float rest = data->period * f;
    data->time += rest;
  }
}
