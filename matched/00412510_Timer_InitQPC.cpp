// STATUS: MATCH
// NAME: Timer::Timer
// DOES: [App] Creates a timer: reads the speed and the present value of the performance counter.
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(void* p);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(void* p);

struct Timer {
  __int64 freq;
  __int64 counter;
  Timer* InitQPC();
};

// FUNCTION: 00412510
Timer* Timer::InitQPC() {
  QueryPerformanceFrequency(this);
  QueryPerformanceCounter(&counter);
  return this;
}
