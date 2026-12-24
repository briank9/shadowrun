// STATUS: MATCH
// DOES: [Physics] Takes a lock of the physics engine and notes the time of waiting for the time measurement.
// NAME: hkCriticalSection::Enter
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) int __stdcall TryEnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorEnabled;
extern unsigned long g_tlsMonitorStream;
unsigned __int64 w_GetCurrentThreadId();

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

struct CriticalSection {
    int pad[3];
    char section[0x18];
    int pad24;
    unsigned __int64 owner;
    void Enter();
};

// FUNCTION: 0060a190
void CriticalSection::Enter() {
    if (!TryEnterCriticalSection(section)) {
        if (TlsGetValue(g_tlsMonitorEnabled)) {
            TimerBegin("TtCriticalLock");
            EnterCriticalSection(section);
            TimerBegin("Et");
        } else {
            EnterCriticalSection(section);
        }
    }
    owner = w_GetCurrentThreadId();
}
