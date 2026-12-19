// FUNCTION: 00a7bde0
// NAME: hkCapsuleCapsuleAgent::vf05
// SIZE: 973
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

struct hkCapsuleCapsuleAgent {
    char pad[0x20];
    void vf05(hkCdBody* a, hkCdBody* b, int input, void** collector);
};

extern void hkCapsuleCapsule_process(void* shapeA, const float* matA, void* shapeB, const float* matB, void* col);

void hkCapsuleCapsuleAgent::vf05(hkCdBody* a, hkCdBody* b, int input, void** collector) {
    TimerStream* ts = (TimerStream*)TlsGetValue(g_tlsTimer_0195b8f8);
    TimerEntry* e = ts->cur;
    if (e < ts->end) {
        e->name = "TtCapsCaps";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        ts->cur = e + 1;
    }
    (void)input;
    hkCapsuleCapsule_process(a->m_shape, a->m_motion, b->m_shape, b->m_motion, *collector);
}
