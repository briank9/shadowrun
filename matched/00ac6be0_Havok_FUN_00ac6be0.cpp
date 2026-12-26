// DOES: [Physics] Runs all agents of a track with contact pairs, with time measurement.
// NAME: hkMultiThreadedSimulation_ProcessTrack_00ac6be0
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// STATUS: MATCH - old hacks removed, natural source form
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <intrin.h>
#pragma intrinsic(__rdtsc)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long g_tls;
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
    int m_0;
    char pad4[0xc];
    unsigned char m_10;
    char pad11[0x1f];
    int m_30;
    char pad34[0x28];
    char m_5c[1];
};
extern "C" void __cdecl fn_b18ab0(Obj* a, char* b, Obj* c);
// FUNCTION: 00ac6be0
void __cdecl hk_00ac6be0(Obj* w, Obj* o) {
    ((ProfStream*)TlsGetValue(g_tls))->log("TtNarrowPhase");
    o->m_30 = o->m_0 + 0x1b3c;
    o->m_10 = 0;
    fn_b18ab0(w, w->m_5c, o);
    ((ProfStream*)TlsGetValue(g_tls))->log("Et");
}
