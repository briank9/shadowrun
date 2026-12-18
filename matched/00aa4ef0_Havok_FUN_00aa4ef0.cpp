// FUNCTION: 00aa4ef0
// FLAGS: /O2 /Gy

#include <intrin.h>

struct StatObj {
    unsigned char pad0[0x14];
    int m_14;
    unsigned char pad1[0x10];
    int m_28;
};

struct MonitorEntry {
    const char* volatile name;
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
extern MonitorStream* (__stdcall *g_TlsGetValue)(unsigned int);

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
            MonitorStream* s = g_TlsGetValue(g_tlsMonitor);
            MonitorEntry* cur = s->m_cur;
            if (cur < s->m_end) {
                cur->name = "Begin";
                volatile unsigned int t = (unsigned int)__rdtsc();
                cur->ticks = t;
                s->m_cur = cur + 1;
            }
            l->V8(this);
            MonitorStream* s2 = g_TlsGetValue(g_tlsMonitor);
            MonitorEntry* cur2 = s2->m_cur;
            if (cur2 < s2->m_end) {
                cur2->name = "End";
                volatile unsigned int t = (unsigned int)__rdtsc();
                cur2->ticks = t;
                s2->m_cur = cur2 + 1;
            }
        }
    }
    return res;
}
