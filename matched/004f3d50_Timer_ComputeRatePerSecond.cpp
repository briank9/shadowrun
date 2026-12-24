// STATUS: MATCH
// DOES: [Network] Works out how much a network counter grew per second.
// NAME: NetworkCounter_GetRate
// FILLER: _ReadWriteBarrier() emits no code; the tests on now and prev are no-code knobs that keep the tick count in edi.
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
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
  if ((int)(now) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
  if ((int)(now) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
  return r;
}
