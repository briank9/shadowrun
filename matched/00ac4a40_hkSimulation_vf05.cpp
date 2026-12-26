// DOES: [Physics] Moves the time of the simulation on and tells the listeners when the end of the frame is reached.
// NAME: hkSimulation_advanceTime
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// STATUS: MATCH - old hacks removed, natural source form
// FUNCTION: 00ac4a40
// FLAGS: /O2 /Gy /EHsc

#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_0195b8f8;

struct ProfEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct ProfStream {
    int f00;
    ProfEntry* cur;
    int f08;
    ProfEntry* end;
};

static inline void hkTimerBegin(const char* name) {
    ProfStream* s = (ProfStream*)TlsGetValue(g_tls_0195b8f8);
    ProfEntry* cur = s->cur;
    if (cur < s->end) {
        cur->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        cur->time = t;
        s->cur = cur + 1;
    }
}

extern "C" void __cdecl hk_00accb50(void* world);
extern const char g_str_00f2f250[];

struct World {
    char pad[0x140];
    int f140;
};

struct hkSimulation {
    int f00;
    int f04;
    World* world;
    int f0c;
    float curTime;
    int f14;
    int f18;
    float stepTime;
    int f20;
    int f24;

    float __thiscall getTime();
    int __thiscall vf05();
};

int __thiscall hkSimulation::vf05() {
    float t = getTime();
    curTime = t;
    if (stepTime <= t && world->f140 != 0) {
        hkTimerBegin("TtPostSimulateCb");
        hk_00accb50(world);
        hkTimerBegin(g_str_00f2f250);
    }
    f24 = 0;
    return 0;
}
