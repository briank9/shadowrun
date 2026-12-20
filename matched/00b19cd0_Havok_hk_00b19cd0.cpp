// TARGET: 0x00b19cd0
// FUNCTION: 0x00b19cd0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// NAME: Havok::hk_00b19cd0

#include <intrin.h>
#pragma intrinsic(__rdtsc)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
static unsigned long g_tlsTimer;

struct TimerBuf {
    int pad00;
    unsigned char* cur; // 0x04
    int pad08;
    unsigned char* end; // 0x0c
};

extern "C" int hk_00ac4820(void* self);

struct SimObj {
    int pad00[9];
    int m_failed; // 0x24

    int step();
};

int SimObj::step() {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsTimer);
    if (tb->cur < tb->end) {
        *(const char**)tb->cur = "TtSimulate";
        volatile unsigned ts = (unsigned)__rdtsc();
        *(unsigned*)(tb->cur + 4) = ts;
        tb->cur += 12;
    }
    if (m_failed != 0) {
        tb = (TimerBuf*)TlsGetValue(g_tlsTimer);
        if (tb->cur < tb->end) {
            *(const char**)tb->cur = "TtreCollideAfterStepFailure";
            volatile unsigned ts = (unsigned)__rdtsc();
            *(unsigned*)(tb->cur + 4) = ts;
            tb->cur += 12;
        }
        int r = hk_00ac4820(this);
        tb = (TimerBuf*)TlsGetValue(g_tlsTimer);
        if (r != 0) {
            if (tb->cur < tb->end) {
                *(const char**)tb->cur = "Et";
                volatile unsigned ts = (unsigned)__rdtsc();
                *(unsigned*)(tb->cur + 4) = ts;
                tb->cur += 12;
            }
            tb = (TimerBuf*)TlsGetValue(g_tlsTimer);
            if (tb->cur < tb->end) {
                *(const char**)tb->cur = "Et";
                volatile unsigned ts = (unsigned)__rdtsc();
                *(unsigned*)(tb->cur + 4) = ts;
                tb->cur += 12;
            }
            return r;
        }
        if (tb->cur < tb->end) {
            *(const char**)tb->cur = "Et";
            volatile unsigned ts = (unsigned)__rdtsc();
            *(unsigned*)(tb->cur + 4) = ts;
            tb->cur += 12;
        }
    }
    tb = (TimerBuf*)TlsGetValue(g_tlsTimer);
    if (tb->cur < tb->end) {
        *(const char**)tb->cur = "Et";
        volatile unsigned ts = (unsigned)__rdtsc();
        *(unsigned*)(tb->cur + 4) = ts;
        tb->cur += 12;
    }
    return 0;
}
