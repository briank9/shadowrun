// STATUS: MATCH
// NAME: Generic::Clock::Pause
// DOES: [Core] Stops a clock and all clocks that depend on it: counts the stops and keeps the time of the first one.
struct Profiler {
  char pad_0[0x10];
  Profiler* child;   // +0x10
  int depth;         // +0x14
  char pad_18[8];
  double start;      // +0x20
  void StartNode(const double* t);
};

// FUNCTION: 00487be0
void Profiler::StartNode(const double* t) {
  int d = depth;
  depth = d + 1;
  if (d == 0)
    start = *t;
  Profiler* c = child;
  while (c) {
    c->StartNode(t);
  }
}
