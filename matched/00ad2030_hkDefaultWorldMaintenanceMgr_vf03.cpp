// STATUS: MATCH
// FUNCTION: 00ad2030
// FLAGS: /O2 /Gy
// DOES: [Physics] Looks after the world once a step: splits islands, sets the time back when it has grown too large, and checks which islands may fall asleep.
// NAME: hkDefaultWorldMaintenanceMgr_performMaintenance
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIndex;

struct TimerBuf {
    int pad;
    unsigned int* m_cur;
    int pad2;
    unsigned int* m_end;
};

struct World {
    char pad[0xce];
    char m_ce;
};

extern "C" void __cdecl hk_00ad0090(World* w);

struct hkDefaultWorldMaintenanceMgr {
    char pad[0x8];
    float m_c;
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03(World* w, const float* dt);
    void hk_00ad22b0(World* w, const float* dt);
    void hk_00ad23f0(World* w, const float* dt);
};

void hkDefaultWorldMaintenanceMgr::vf03(World* w, const float* dt) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIndex);
    unsigned int* p = tb->m_cur;
    if (p < tb->m_end) {
        p[0] = (unsigned int)"LtMaintenance";
        p[3] = (unsigned int)"StSplit";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        tb->m_cur = p + 4;
    }
    hk_00ad0090(w);
    if (*dt >= m_c) {
        tb = (TimerBuf*)TlsGetValue(g_tlsIndex);
        p = tb->m_cur;
        if (p < tb->m_end) {
            p[0] = (unsigned int)"StResetTime";
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            p[1] = t;
            tb->m_cur = p + 3;
        }
        hk_00ad22b0(w, dt);
    }
    if (w->m_ce != 0) {
        tb = (TimerBuf*)TlsGetValue(g_tlsIndex);
        p = tb->m_cur;
        if (p < tb->m_end) {
            p[0] = (unsigned int)"StCheckDeactOld";
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            p[1] = t;
            tb->m_cur = p + 3;
        }
        hk_00ad23f0(w, dt);
    }
    tb = (TimerBuf*)TlsGetValue(g_tlsIndex);
    p = tb->m_cur;
    if (p < tb->m_end) {
        p[0] = (unsigned int)"lt";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        tb->m_cur = p + 3;
    }
}
