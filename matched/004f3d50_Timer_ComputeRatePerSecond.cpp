// STATUS: 48.5% original keeps now in edi and cur in extra ebx; ours reuses regs
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
struct Timer {
  int f0;
  unsigned cur;
  unsigned last;
  unsigned rate;
  unsigned lastTick;
  unsigned interval;
  unsigned Rate();
};

// FUNCTION: 004f3d50
unsigned Timer::Rate() {
  unsigned now = GetTickCount();
  unsigned prev = lastTick;
  unsigned r = rate;
  unsigned dt = now - prev;
  if (dt > interval) {
    lastTick = now;
    if (prev == 0) return 0;
    r = (cur - last) * 1000 / dt;
    last = cur;
    rate = r;
  }
  return r;
}
