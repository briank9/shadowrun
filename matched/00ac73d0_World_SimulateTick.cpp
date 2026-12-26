// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Does the work of one thread for a step, with time measurement.
// NAME: hkMultiThreadedSimulation_processThread
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
    __forceinline void setTime() { _ReadWriteBarrier(); volatile unsigned lo = (unsigned)__rdtsc(); time = lo; }
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBegin(const char* n) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        h->setTime();
        s.cur = (char*)(h + 1);
    }
}

struct World {
    void Simulate(int);
    void Tick(const int *);
};

// FUNCTION: 00ac73d0
void World::Tick(const int *mode) {
    TimerBegin("TtSimulate");
    if (*mode == 1) Simulate(1);
    else Simulate(0);
    TimerBegin("Et");
}
