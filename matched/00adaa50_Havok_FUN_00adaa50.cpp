// FUNCTION: 0x00adaa50
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// STATUS: MATCH
// DOES: [Physics] Work for a thread of the simulation: writes the results of the solver back to the constraints (StExport MT).
// NAME: hkMt_ExportResultsJob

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

struct SubA {
    int pad0[2];
    int a8, ac, a10;
};

struct Arg1 {
    int pad0[4];
    SubA* m_10;
};

struct BaseObj {
    char* m_base;
    void CallTail(int p0, Arg1* a1, Arg1* a2, int p3, void* p4);
};

extern "C" void __cdecl DoWork(char* dst, int a10, int ac, int a8);

void __cdecl Havok_FUN_00adaa50(BaseObj* first, BaseObj* self, Arg1* arg1, void* arg2) {
    {
        MonitorStream* s = (MonitorStream*)TlsGetValue(g_tlsMonitor);
        MonitorEntry16* cur = (MonitorEntry16*)s->m_cur;
        if ((char*)cur < s->m_end) {
            cur->name = "LtIntegrate";
            cur->extra = "StExport MT";
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            cur->ticks = t;
            s->m_cur = (char*)(cur + 1);
        }
    }
    SubA* sub = arg1->m_10;
    DoWork((*(BaseObj* volatile*)&first)->m_base + 0x1a0, sub->a10, sub->ac, sub->a8);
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
    (*(BaseObj* volatile*)&self)->CallTail(0, arg1, arg1, 0, arg2);
}
