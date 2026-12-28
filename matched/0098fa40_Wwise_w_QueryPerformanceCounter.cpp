// STATUS: MATCH
// FUNCTION: 0x0098fa40
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends a time measurement and adds the time since the start to the sum.
// NAME: Wwise::Timer_Stop

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);
struct Timer {
    int f0, f4;
    __int64 total;
    __int64 start;
    void Stop();
};
void Timer::Stop() {
    __int64 now;
    QueryPerformanceCounter(&now);
    total += (now - start);
}
