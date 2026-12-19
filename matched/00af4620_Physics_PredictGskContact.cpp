// STATUS: 0.2% partial GSK contact predictor with rdtsc
// FLAGS: /O2 /Gy
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
}
extern unsigned long g_tlsStream;

struct TimerEntry { const char* name; unsigned int time; unsigned int pad; };
struct TimerStream { int pad0; TimerEntry* cur; int pad8; TimerEntry* end; };

struct hkGskPredictor {
    int __thiscall Physics_PredictGskContact(int* p1, int p2, int p3, void* p4, int* p5);
};

// FUNCTION: 00af4620
int __thiscall hkGskPredictor::Physics_PredictGskContact(int* p1, int p2, int p3, void* p4, int* p5) {
    TimerStream* s = (TimerStream*)TlsGetValue(g_tlsStream);
    if (s->cur < s->end) {
        s->cur->name = "TtPredGskf3";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        s->cur->time = t;
        s->cur++;
    }
    (void)p1; (void)p2; (void)p3; (void)p4; (void)p5;
    TimerStream* s2 = (TimerStream*)TlsGetValue(g_tlsStream);
    if (s2->cur < s2->end) {
        s2->cur->name = "E";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        s2->cur->time = t;
        s2->cur++;
    }
    return 0;
}
