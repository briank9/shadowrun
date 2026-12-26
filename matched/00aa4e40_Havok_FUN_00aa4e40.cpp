// DOES: [Physics] Has the simulation do its collision part and lets the memory watch dog free memory when Havok uses too much.
// NAME: hkWorld_CollideAndCheckMemory_00aa4e40
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// STATUS: MATCH - old hacks removed, natural source form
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
struct Sub8 {
    virtual void v0(); virtual void v1();
    virtual void* vf08(float f);
};
struct Sub50 {
    virtual void v0(); virtual void v1();
    virtual void vf08(void* arg);
    int m_4;
    int m_8;
};
struct Obj {
    char pad0[0x8];
    Sub8* m_8;
    char padC[0x44];
    Sub50* m_50;
    void* __thiscall run(float f);
};
// FUNCTION: 00aa4e40
void* __thiscall Obj::run(float f) {
    void* res = m_8->vf08(f);
    Sub50* s;
    if (!res && (s = m_50) != 0) {
        Mgr* m = g_mgr;
        if (m->m_28 + m->m_14 > s->m_8) {
            ((ProfStream*)TlsGetValue(g_tls))->log("TtWatchDog:FreeMem");
            s->vf08(this);
            ((ProfStream*)TlsGetValue(g_tls))->log("Et");
        }
    }
    return res;
}
