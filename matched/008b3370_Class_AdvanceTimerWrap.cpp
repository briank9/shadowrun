// STATUS: MATCH
// DOES: [Camera] Moves a camera path on or back by a time and starts again at the end if asked to.
// NAME: sr::CameraPath::AdvanceByTime
// NOTE: the _ReadWriteBarrier before the flag test emits no code; it keeps the flag in al.
#include <math.h>
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct Track {
  char pad_0[0x2c];
  float cur;       // +0x2c
  char pad_30[0xc];
  float period;    // +0x3c
  __forceinline bool AtEnd() const { return cur >= period; }
  __forceinline bool AtStart() const { return cur <= 0.0f; }
  __forceinline bool Step(float dt) { return 0; }
  __forceinline float Overrun() const { float n = cur, p = period; if (n >= p) return fmodf(n, p); return 0.0f; }
  __forceinline void Add(float r) { if (r > 0.0f || r < 0.0f) cur += r; }
  __forceinline float Rewind() { float rem = Overrun(); cur = 0.0f; return rem; }
};
struct Track; struct Timer; __forceinline Track* Get(Timer* const& p);
struct Timer {
  char pad_0[0x18];
  Track* inner;    // +0x18
  void Advance(float dt, bool wrap);
};

__forceinline Track* Get(Timer* const& p) { return p->inner; }
// FUNCTION: 008b3370
void Timer::Advance(float dt, bool wrap) {
  if (inner == 0) return;
  Track* t = inner; unsigned char d; if (dt > 0.0f) { t->cur = dt + t->cur; if (t->cur >= t->period) d = 1; else d = 0; } else { if (!(dt < 0.0f)) return; t->cur = dt + t->cur; if (t->cur <= 0.0f) d = 1; else d = 0; } _ReadWriteBarrier(); 
  if (d && wrap) { float rem = inner->Rewind(); Track* u = inner; if (rem > 0.0f) u->cur += rem; else if (rem < 0.0f) u->cur += rem; }
}
