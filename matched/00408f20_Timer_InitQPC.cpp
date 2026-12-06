// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(void* p);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(void* p);

struct Timer {
  long long freq_00;
  long long counter_08;
  void InitQPC();
};

// FUNCTION: 00408f20
void Timer::InitQPC() {
  QueryPerformanceFrequency(this);
  QueryPerformanceCounter(&counter_08);
}
