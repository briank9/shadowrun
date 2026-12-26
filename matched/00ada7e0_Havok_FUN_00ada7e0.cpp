// FUNCTION: 00ada7e0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// STATUS: MATCH - old hacks removed, natural source form
// DOES: [Physics] Work for a thread of the simulation: applies gravity to the bodies of an island (StAppGrav MT).
// NAME: hkMt_ApplyGravityJob

#include <intrin.h>

struct MonitorEntry16 {
    const char* name;
    unsigned int ticks;
    unsigned int pad;
    const char* extra;
};

struct MonitorEntry12 {
    const char* name;
    unsigned int ticks;
    unsigned int pad;
};

struct MonitorStream {
    int pad0;
    char* m_cur;
    int pad1;
    char* m_end;
};

extern unsigned int g_tlsMonitor;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);


struct Arg1 {
    int pad0[4];
    void* m_10;
    void* m_14;
};

struct BaseObj {
    char* m_base;
    void CallTail(int p0, Arg1* a1, Arg1* a2, int p3, void* p4);
};

extern "C" void __cdecl DoWork(char* dst, void* a, void* b);

void __cdecl Havok_FUN_00ada7e0(BaseObj* first, BaseObj* self, Arg1* arg1, void* arg2) {
    {
        MonitorStream* s = (MonitorStream*)TlsGetValue(g_tlsMonitor);
        MonitorEntry16* cur = (MonitorEntry16*)s->m_cur;
        if ((char*)cur < s->m_end) {
            cur->name = "LtIntegrate";
            cur->extra = "StAppGrav MT";
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            cur->ticks = t;
            s->m_cur = (char*)(cur + 1);
        }
    }
    DoWork(first->m_base + 0x1a0, arg1->m_10, arg1->m_14);
    {
        MonitorStream* s2 = (MonitorStream*)TlsGetValue(g_tlsMonitor);
        MonitorEntry12* cur2 = (MonitorEntry12*)s2->m_cur;
        if ((char*)cur2 < s2->m_end) {
            cur2->name = "lt";
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            cur2->ticks = t;
            s2->m_cur = (char*)(cur2 + 1);
        }
    }
    self->CallTail(0, arg1, arg1, 0, arg2);
}
