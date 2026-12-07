// STATUS: MATCH
__int64 w_QueryPerformanceCounter();
double Math_ScaleInt64ToFloat(__int64* p);

struct TimerObj {
    char pad_0[0x48];
    double m48;
    double Timer_GetElapsedSeconds();
};

// FUNCTION: 0047f2a0
double TimerObj::Timer_GetElapsedSeconds()
{
    __int64 local = w_QueryPerformanceCounter();
    double r = Math_ScaleInt64ToFloat(&local);
    return r - m48;
}
