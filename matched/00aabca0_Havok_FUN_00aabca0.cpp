// DOES: [Physics] Lets the memory watch dog free memory when Havok uses more than its limit, with time measurement.
// NAME: hkWorldMemoryWatchDog_FreeIfNeeded_00aabca0
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// STATUS: MATCH - timer read placed after a barrier as in the matched monitor-stream siblings
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <intrin.h>
#pragma intrinsic(__rdtsc)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long g_tls;
struct Mgr {
    char pad0[0x14];
    int m_14;
    char pad18[0x10];
    int m_28;
};
extern "C" Mgr* g_mgr;
struct ProfEntry {
    const char* name;
    unsigned int time;
    int pad8;
};
struct ProfStream {
    int pad0;
    ProfEntry* cur;
    int pad8;
    ProfEntry* end;
    void log(const char* s) {
        ProfEntry* p = cur;
        if (p < end) {
            p->name = s;
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            p->time = t;
            cur = p + 1;
        }
    }
};
struct Obj {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* arg);
    int m_4;
    int m_8;
    void run(void* arg1);
};
// FUNCTION: 00aabca0
void Obj::run(void* arg1) {
    Mgr* m = g_mgr;
    if (m->m_28 + m->m_14 <= m_8) {
        return;
    }
    ((ProfStream*)TlsGetValue(g_tls))->log("TtWatchDog:FreeMem");
    vf08(arg1);
    ((ProfStream*)TlsGetValue(g_tls))->log("Et");
}
