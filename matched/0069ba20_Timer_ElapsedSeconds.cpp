// STATUS: MATCH
// DOES: [Core] Returns how many seconds have passed since the moment at offset 0x1e8, by the exact counter of the processor.
// Timer_ElapsedSeconds
__int64 w_QueryPerformanceCounter();
double Math_ScaleInt64ToFloat(__int64* p);

struct Timer {
  char pad_0[0x1e8];
  double f1e8;
  double ElapsedSeconds();
};

// FUNCTION: 0069ba20
double Timer::ElapsedSeconds() {
  __int64 t = w_QueryPerformanceCounter();
  double v = Math_ScaleInt64ToFloat(&t);
  return v - f1e8;
}
