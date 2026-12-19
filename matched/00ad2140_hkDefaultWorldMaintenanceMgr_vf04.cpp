// FUNCTION: 0x00ad2140
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
#include <intrin.h>
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_timerTls; // 0x195b8f8

struct TimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
    const char* name2;
};

struct TimerBuf {
    int pad;
    char* cur;
    int pad2;
    char* end;
};

struct World {
    char pad[0xce];
    char flag;
};

extern void __cdecl hk_00ad22b0(World* w, float* dt); // 0xad22b0
extern void __cdecl hk_00ad23f0(World* w, float* dt); // 0xad23f0

struct hkDefaultWorldMaintenanceMgr {
    char pad[0xc];
    float m_threshold; // 0x0c
    void vf04(World* w, float* dt);
};

void hkDefaultWorldMaintenanceMgr::vf04(World* w, float* dt) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTls);
    if (tb->cur < tb->end) {
        TimerEntry* e = (TimerEntry*)tb->cur;
        e->name = "LtMaintenance";
        e->name2 = "StResetTime";
        e->time = (unsigned int)__rdtsc();
        tb->cur += 16;
    }
    if (m_threshold < *dt) {
        hk_00ad22b0(w, dt);
    }
    if (w->flag != 0) {
        tb = (TimerBuf*)TlsGetValue(g_timerTls);
        if (tb->cur < tb->end) {
            TimerEntry* e = (TimerEntry*)tb->cur;
            e->name = "StCheckDeact";
            e->time = (unsigned int)__rdtsc();
            tb->cur += 12;
        }
        hk_00ad23f0(w, dt);
    }
    tb = (TimerBuf*)TlsGetValue(g_timerTls);
    if (tb->cur < tb->end) {
        TimerEntry* e = (TimerEntry*)tb->cur;
        e->name = "end";
        e->time = (unsigned int)__rdtsc();
        tb->cur += 12;
    }
}
