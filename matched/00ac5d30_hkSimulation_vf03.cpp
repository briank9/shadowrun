extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// TARGET: 0x00ac5d30
// STATUS: 5.7% - timer read placed after a barrier as in the matched monitor-stream siblings
// FUNCTION: 0x00ac5d30
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /arch:SSE2
// NAME: hkSimulation::vf03

#include <intrin.h>
#pragma intrinsic(__rdtsc)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
static unsigned long g_tlsTimer;
static unsigned long g_tlsMem;

struct TimerBuf {
    int pad00;
    unsigned char* cur; // 0x04
    int pad08;
    unsigned char* end; // 0x0c
};

struct MemTls {
    int pad00[8];
    int cur; // 0x20
    int pad24[2];
    int end; // 0x2c
};

struct MemMgr {
    int pad00;
    int overflow; // 0x04
    int cap;      // 0x08
    int pad0c[2];
    int usedA;    // 0x14
    int pad18[4];
    int usedB;    // 0x28
};
static MemMgr* g_memMgr;

struct World {
    unsigned char pad00[0x190];
    float t0;    // 0x190
    float t1;    // 0x194
    float dt;    // 0x198
    float invDt; // 0x19c
};

extern "C" int hk_00aa57f0(void* self);

struct hkSimulation {
    int pad00[2];
    World* m_world;     // 0x08
    int pad0c[2];
    float m_time;       // 0x14
    float m_stepDt;     // 0x18
    int pad1c[2];
    int m_failed;       // 0x24

    int vf03(float dt);
};

int hkSimulation::vf03(float dt) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsTimer);
    if (tb->cur < tb->end) {
        *(const char**)tb->cur = "TtSimulate";
        _ReadWriteBarrier();
        volatile unsigned ts = (unsigned)__rdtsc();
        *(unsigned*)(tb->cur + 4) = ts;
        tb->cur += 12;
    }

    m_stepDt = dt;
    int need = hk_00aa57f0(this);
    MemTls* mt = (MemTls*)TlsGetValue(g_tlsMem);
    if ((mt->end - mt->cur) - 0x10 < need) {
        int used = g_memMgr->usedB + g_memMgr->usedA;
        int freeBytes = (used < g_memMgr->cap) ? (g_memMgr->cap - used) : 0;
        if (freeBytes < need) {
            g_memMgr->overflow = 1;
            m_failed = 1;
            tb = (TimerBuf*)TlsGetValue(g_tlsTimer);
            if (tb->cur < tb->end) {
                *(const char**)tb->cur = "Et";
                _ReadWriteBarrier();
                volatile unsigned ts = (unsigned)__rdtsc();
                *(unsigned*)(tb->cur + 4) = ts;
                tb->cur += 12;
            }
            return 1;
        }
    }

    float t0 = m_time;
    float t1 = m_stepDt + m_time;
    float d = t1 - t0;
    float inv = (d == 0.0f) ? 0.0f : (1.0f / d);
    m_world->t0 = t0;
    m_world->t1 = t1;
    m_world->dt = d;
    m_world->invDt = inv;

    tb = (TimerBuf*)TlsGetValue(g_tlsTimer);
    if (tb->cur < tb->end) {
        *(const char**)tb->cur = "Et";
        _ReadWriteBarrier();
        volatile unsigned ts = (unsigned)__rdtsc();
        *(unsigned*)(tb->cur + 4) = ts;
        tb->cur += 12;
    }
    return 0;
}
