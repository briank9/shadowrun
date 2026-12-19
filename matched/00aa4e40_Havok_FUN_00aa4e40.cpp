// STATUS: 34.3% 168/172B, rdtsc vs label store order and register choice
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
    volatile unsigned int time;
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
    if (res) {
        return res;
    }
    Sub50* s = m_50;
    if (s) {
        Mgr* m = g_mgr;
        if (m->m_28 + m->m_14 > s->m_8) {
            ((ProfStream*)TlsGetValue(g_tls))->log("start_label");
            s->vf08(this);
            ((ProfStream*)TlsGetValue(g_tls))->log("end_label");
        }
    }
    return res;
}
