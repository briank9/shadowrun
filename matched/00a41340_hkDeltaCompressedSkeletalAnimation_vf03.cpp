// STATUS: 0.6% partial delta-compressed anim sample with rdtsc
// FLAGS: /O2 /Gy
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
}
extern unsigned long g_tlsStream;

struct TimerEntry { const char* name; unsigned int time; unsigned int pad; };
struct TimerStream { int pad0; TimerEntry* cur; int pad8; TimerEntry* end; };

struct hkDeltaCompressedSkeletalAnimation {
    void* vtbl;
    void __thiscall vf03(int p1, int p2, int p3, int p4);
};

// FUNCTION: 00a41340
void __thiscall hkDeltaCompressedSkeletalAnimation::vf03(int p1, int p2, int p3, int p4) {
    TimerStream* s = (TimerStream*)TlsGetValue(g_tlsStream);
    if (s->cur < s->end) {
        s->cur->name = "DeltaSample";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        s->cur->time = t;
        s->cur++;
    }
    (void)p1; (void)p2; (void)p3; (void)p4;
    TimerStream* s2 = (TimerStream*)TlsGetValue(g_tlsStream);
    if (s2->cur < s2->end) {
        s2->cur->name = "E";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        s2->cur->time = t;
        s2->cur++;
    }
}
