// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Core] Stops a timer and all timers that it belongs to.
// NAME: TimerChain_Stop
struct Profiler {
  char pad_0[0x10];
  Profiler* next;     // +0x10
  int depth;          // +0x14
  double total;       // +0x18
  double start;       // +0x20
  void StopNode(double* p);
};

// FUNCTION: 00487ba0
void Profiler::StopNode(double* p) {
  depth += -1;
  if (depth == 0) {
    total = (*p - start) + total;
  }
  Profiler* c = next;
  if (c == 0) {
    return;
  }
  for (;;) {
    c->StopNode(p);
  }
}
