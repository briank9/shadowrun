// STATUS: MATCH
__int64 w_QueryPerformanceCounter();
double Math_ScaleInt64ToFloat(__int64* p);

struct Timer {
  char pad_0[0x1e8];
  double f1e8;
  char pad_1[0x1f6 - 0x1f0];
  unsigned char f1f6;
  void StartPerfCounter();
};

// FUNCTION: 0069b9e0
void Timer::StartPerfCounter() {
  f1f6 = 1;
  __int64 t = w_QueryPerformanceCounter();
  f1e8 = Math_ScaleInt64ToFloat(&t);
}
