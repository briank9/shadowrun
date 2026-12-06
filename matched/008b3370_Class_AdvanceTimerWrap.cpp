// STATUS: 41.8% first block and the wrap-up order match; this stays in edi/esi, the original keeps this in edi and
// has a different prologue (push edi), and the wrap block branch shape differs
// Timer advance: adds dt to the current time (+0x2c of the inner block at +0x18), wraps by the period (+0x3c)
// when the wrap flag is set and the time ran past the end, using fmod.
struct Inner {
  char pad_0[0x2c];
  float cur;
  char pad_1[0xc];
  float period;
};

double __cdecl fmod(double, double);

struct Timer {
  char pad_0[0x18];
  Inner* inner;
  void Advance(float dt, char wrap);
};

// FUNCTION: 008b3370
void Timer::Advance(float dt, char wrap) {
  Inner* t = inner;
  if (t != 0) {
    bool inRange;
    if (dt > 0.0f) {
      t->cur = t->cur + dt;
      inRange = t->cur < t->period;
    } else {
      if (dt >= 0.0f) return;
      t->cur = t->cur + dt;
      inRange = 0.0f < t->cur;
    }
    if (!inRange && wrap != 0) {
      float rem;
      if (inner->cur < inner->period) rem = 0.0f;
      else rem = (float)fmod(inner->cur, inner->period);
      inner->cur = 0.0f;
      if (rem > 0.0f || rem < 0.0f) {
        inner->cur = inner->cur + rem;
      }
    }
  }
}
