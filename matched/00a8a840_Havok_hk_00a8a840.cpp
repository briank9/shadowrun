// FUNCTION: 0x00a8a840
// STATUS: 0.8% - timer read placed after a barrier as in the matched monitor-stream siblings; unneeded memory barrier removed; PARTIAL
// FLAGS: /O2 /GS-

#include <intrin.h>
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsTimer;

struct TimerEntry {
    const char* name;
    unsigned int tsc;
    unsigned int pad;
};

struct TimerBuf {
    void* pad;
    TimerEntry* cur;
    void* pad2;
    TimerEntry* end;
};

static inline void monitorBegin(const char* name) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsTimer);
    TimerEntry* e = tb->cur;
    if (e < tb->end) {
        e->name = name;
        _ReadWriteBarrier();
        unsigned int t = (unsigned int)__rdtsc();
        e->tsc = t;
        tb->cur = e + 1;
    }
}

static inline void monitorEnd() {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsTimer);
    TimerEntry* e = tb->cur;
    if (e < tb->end) {
        e->name = "Et";
        _ReadWriteBarrier();
        unsigned int t = (unsigned int)__rdtsc();
        e->tsc = t;
        tb->cur = e + 1;
    }
}

void __cdecl hk_00a8a840(void** p1, void** p2, void** p3, void* p4, void* p5) {
    monitorBegin("TtMopp");
    (void)p1; (void)p2; (void)p3; (void)p4; (void)p5;
    monitorEnd();
}
