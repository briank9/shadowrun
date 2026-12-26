// FUNCTION: 00aa4ef0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// STATUS: MATCH
// DOES: [Physics] Has the simulation do its movement part and lets the memory watch dog free memory when Havok uses too much.
// NAME: hkWorld_IntegrateAndCheckMemory_00aa4ef0

#include <intrin.h>

struct StatObj {
    unsigned char pad0[0x14];
    int m_14;
    unsigned char pad1[0x10];
    int m_28;
};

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

extern StatObj* g_pStat;
extern unsigned int g_tlsMonitor;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);

struct Sub8 {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual int V14();
};

struct Listener {
    virtual void V0();
    virtual void V4();
    virtual void V8(void* owner);
    int m_4;
    int m_8;
};

struct hkWorldObj {
    int pad0[2];
    Sub8* m_p8;
    unsigned char pad1[0x44];
    Listener* m_p50;

    int Step();
};

int hkWorldObj::Step() {
    int res = m_p8->V14();
    if (res == 0) {
        Listener* l = m_p50;
        if (l && g_pStat->m_28 + g_pStat->m_14 > l->m_8) {
            MonitorStream* s = (MonitorStream*)TlsGetValue(g_tlsMonitor);
            MonitorEntry* cur = s->m_cur;
            if (cur < s->m_end) {
                cur->name = "TtWatchDog:FreeMem";
                _ReadWriteBarrier();
                volatile unsigned int t = (unsigned int)__rdtsc();
                cur->ticks = t;
                s->m_cur = cur + 1;
            }
            l->V8(this);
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
    }
    return res;
}
