// STATUS: 0.3% - timer read placed after a barrier as in the matched monitor-stream siblings
// FUNCTION: 00a7f7b0
// NAME: hkSphereCapsuleAgent::vf03
// SIZE: 1157
// COMPILER: RTM
// FLAGS: /O2 /Gy

#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsTimer_0195b8f8;

struct TimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct TimerStream {
    int pad;
    TimerEntry* cur;
    int pad2;
    TimerEntry* end;
};

struct hkCdBody {
    void* m_shape;
    unsigned int m_shapeKey;
    const float* m_motion;
    hkCdBody* m_parent;
};

struct hkSphereCapsuleAgent {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(hkCdBody* a, hkCdBody* b, int input, void** collector);
};

void hkSphereCapsuleAgent::vf3(hkCdBody* a, hkCdBody* b, int input, void** collector) {
    TimerStream* ts = (TimerStream*)TlsGetValue(g_tlsTimer_0195b8f8);
    TimerEntry* e = ts->cur;
    if (e < ts->end) {
        e->name = "TtSphereCaps";
        _ReadWriteBarrier();
        unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        ts->cur = e + 1;
    }
    (void)a; (void)b; (void)input; (void)collector;
}
