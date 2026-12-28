// STATUS: 2.6% baseline verified (3 variants tested: 0.0-2.6%; fnstcw/fldcw macro)
// DOES: [Time] Returns the time of a clock in seconds; while it is paused, the time at which it was stopped.
// FUNCTION: 00671f90
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* p);
extern double g_perfScale;                       // 0x193da40

struct Clock {
    virtual ~Clock();
    Clock* parent;
    Clock* next;
    Clock* children;
    unsigned paused;                             // +0x14
    double start;                                // +0x18
    double pausedAt;                             // +0x20
    double GetSeconds();
};

// FUNCTION: 00671f90
double Clock::GetSeconds()
{
    double r;
    if (paused > 0) {
        r = pausedAt;
    } else {
        __int64 c;
        QueryPerformanceCounter(&c);
        r = (double)c * g_perfScale - start;
    }
    return r;
}
