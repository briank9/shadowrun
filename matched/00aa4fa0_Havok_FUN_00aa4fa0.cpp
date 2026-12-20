// STATUS: 40.5%
// FUNCTION: 0x00aa4fa0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

extern char g_00f2f250[];
extern char g_00fe6e64[];
extern char g_0195b8e4[];
extern char g_0195b8f8[];
typedef unsigned long DWORD;
typedef unsigned __int64 uint64;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern "C" uint64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

struct MonitorStream {
    char* m_start;
    char* m_end;
    char* m_capacity;
    char* m_capacityMinusOne;
};

struct ObjA {
    void fn();
};

struct ObjB {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* arg);
    int pad;
    int f8;
};

struct GlobalMgr {
    char pad[0x14];
    int f14;
    char pad2[0x10];
    int f28;
};

struct HavokAA4FA0 {
    char pad0[8];
    ObjA* m_a;
    char padc[0x44];
    ObjB* m_b;
    void run();
};

void HavokAA4FA0::run() {
    m_a->fn();
    ObjB* b = m_b;
    if (b) {
        GlobalMgr* g = *(GlobalMgr**)g_0195b8e4;
        if (g->f28 + g->f14 > b->f8) {
            MonitorStream* ms = (MonitorStream*)TlsGetValue(*(DWORD*)g_0195b8f8);
            if (ms->m_end < ms->m_capacityMinusOne) {
                *(const char**)ms->m_end = (const char*)g_00fe6e64;
                volatile unsigned long t = (unsigned long)__rdtsc();
                *(unsigned long*)(ms->m_end + 4) = t;
                ms->m_end += 0xc;
            }
            b->vf08(this);
            ms = (MonitorStream*)TlsGetValue(*(DWORD*)g_0195b8f8);
            if (ms->m_end < ms->m_capacityMinusOne) {
                *(const char**)ms->m_end = (const char*)g_00f2f250;
                volatile unsigned long t = (unsigned long)__rdtsc();
                *(unsigned long*)(ms->m_end + 4) = t;
                ms->m_end += 0xc;
            }
        }
    }
}
