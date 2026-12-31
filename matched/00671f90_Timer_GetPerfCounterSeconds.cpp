// STATUS: 4.2% body closer (frame 0x10, LARGE_INTEGER copy); wait/fnstcw/or 0x300/fldcw FPU guards still not expressible in C
// DOES: [Time] Returns the time of a clock in seconds; while it is paused, the time at which it was stopped.
extern "C" {
struct LARGE_INTEGER {
    unsigned LowPart;
    int HighPart;
};
__declspec(dllimport) int __stdcall QueryPerformanceCounter(LARGE_INTEGER* p);
}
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
        LARGE_INTEGER c;
        LARGE_INTEGER cc;
        QueryPerformanceCounter(&c);
        cc.LowPart = c.LowPart;
        cc.HighPart = c.HighPart;
        r = (double)*(__int64*)&cc * g_perfScale - start;
    }
    return r;
}
