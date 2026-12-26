// FUNCTION: 0x00b1b060
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// STATUS: MATCH
// DOES: [Physics] Runs a step and, at the end of a frame, tells all listeners of the world.
// NAME: hkContinuousSimulation_stepBegin

#include <intrin.h>

struct MonitorEntry {
    const char* name;
    unsigned int ticks;
    unsigned int pad;
};

struct MonitorStream {
    int pad0;
    MonitorEntry* m_cur;
    int pad1;
    MonitorEntry* m_end;
};

extern unsigned int g_tlsMonitor;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);

struct World {
    char pad[0x140];
    int m_140;
};

extern "C" void __cdecl World_Process(World* w);

struct hkMultiThreadedSimulation {
    int pad0[2];
    World* m_world;
    int padc;
    float m_10;
    int pad14[2];
    float m_1c;

    int DoStep();
    int vf05();
};

int hkMultiThreadedSimulation::vf05() {
    int res = DoStep();
    if (m_10 >= m_1c && m_world->m_140 != 0) {
        MonitorStream* s = (MonitorStream*)TlsGetValue(g_tlsMonitor);
        MonitorEntry* cur = s->m_cur;
        if (cur < s->m_end) {
            cur->name = "TtPostSimCb";
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            cur->ticks = t;
            s->m_cur = cur + 1;
        }
        World_Process(m_world);
        MonitorStream* s2 = (MonitorStream*)TlsGetValue(g_tlsMonitor);
        MonitorEntry* cur2 = s2->m_cur;
        if (cur2 < s2->m_end) {
            cur2->name = "Et";
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            cur2->ticks = t;
            s2->m_cur = cur2 + 1;
        }
    }
    return res;
}
