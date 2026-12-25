// STATUS: MATCH
// DOES: [App] Returns the milliseconds since the last call and stores the present value of the performance counter.
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);
struct Timer {
    __int64 frequency;
    __int64 last;
    float GetDeltaMs();
};

// FUNCTION: 00408f40
float Timer::GetDeltaMs()
{
    __int64 now;
    QueryPerformanceCounter(&now);
    double delta = (unsigned __int64)(now - last);
    last = now;
    return (float)((double)delta / frequency * 1000.0);
}
