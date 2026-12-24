// STATUS: MATCH
// DOES: [AI] Tells whether the lifetime of a note about a threat is over.
// NAME: gaia::Threat::IsExpired
struct Clock {
  char pad[0x30];
  double time;
};
struct Handle {
  unsigned key;
  Clock* Get();
};
struct Obj {
  char pad[0x14];
  Handle clock;
  char pad18[0x495 - 0x18];
  bool elapsed;
  double start, finish;
  bool CheckTimeElapsed(double);
};

// FUNCTION: 005cfe00
bool Obj::CheckTimeElapsed(double duration) {
  if (elapsed)
    return true;
  if (start == 0.0)
    start = clock.Get()->time;
  if (clock.Get()->time - start >= duration) {
    elapsed = true;
    finish = clock.Get()->time;
  }
  return elapsed;
}
