// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// NAME: EventLog::GetTime
// DOES: [Debug] Returns the seconds that have passed since the start of the event log.
__int64 __stdcall w_QueryPerformanceCounter(void);
double __cdecl Math_ScaleInt64ToFloat(const __int64* p);
struct Timer {
    char pad_0[0x170];
    double start;
    double GetElapsedSeconds();
};
// FUNCTION: 00471cf0
double Timer::GetElapsedSeconds()
{
    __int64 t = w_QueryPerformanceCounter();
    return Math_ScaleInt64ToFloat(&t) - start;
}
