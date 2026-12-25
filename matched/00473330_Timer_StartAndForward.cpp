// STATUS: MATCH
// DOES: [Core] Notes the present time as start time and starts the thread.
__int64 w_QueryPerformanceCounter();
double Math_ScaleInt64ToFloat(const __int64& ticks);

struct Timer {
    char pad_0[0x170];
    double start;
    void Thread_StartWorker(int, int, int, int);
    void StartAndForward(int, int, int, int);
};

// FUNCTION: 00473330
void Timer::StartAndForward(int a, int b, int c, int d)
{
    __int64 ticks = w_QueryPerformanceCounter();
    start = Math_ScaleInt64ToFloat(ticks);
    Thread_StartWorker(a, b, c, d);
}
