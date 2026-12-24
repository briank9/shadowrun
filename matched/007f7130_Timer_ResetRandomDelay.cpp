// STATUS: MATCH
// DOES: [Effects] Stops the effect of an emitter and picks a random time for the next start.
// NAME: sr::srEmitter::StopEffect
// Timer_ResetRandomDelay: next time = clock time + random value in [lo, hi); then reset the state member at +0xc.
int Rand_NextWord();                         // 0x487f60
extern const float g_randScale;              // 0x126e4b8
inline float RandUnit() {
    int v = Rand_NextWord() & 0xffffff;
    float f = (float)v * g_randScale;
    return f;
}
struct Range { float lo, hi; };
inline float RandIn(Range r) { return RandUnit() * (r.hi - r.lo) + r.lo; }
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;                       // 0x126deec
struct State { void Reset(int f); };         // 0x7fb8d0
struct Timer {
  char pad_0[0xc];
  State state;          // +0xc
  char pad_d[0xb];
  double next;          // +0x18
  char pad_20[0x20];
  Range range;          // +0x40
  void Timer_ResetRandomDelay();
};

// FUNCTION: 007f7130
void Timer::Timer_ResetRandomDelay()
{
  double now = g_clock->time;
  next = RandIn(range) + now;
  state.Reset(0);
}
