// FUNCTION: 0x00a51de0
// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT
// DOES: [Physics] Tests whether a ray hits a sphere, with time measurement.
// NAME: hkSphereShape::castRay

#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_195b8f8;

struct TimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct TimerTls {
    int pad0;
    TimerEntry* cur;
    int pad8;
    TimerEntry* end;

    __forceinline void add(const char* name) {
        TimerEntry* e = cur;
        if (e < end) {
            e->name = name;
            _ReadWriteBarrier();
            volatile unsigned int tsc = (unsigned int)__rdtsc();
            e->time = tsc;
            cur = e + 1;
        }
    }
};

extern "C" void __cdecl fn_a51ed0(void*, float, void*, void*);

struct hkSphereShape {
    char pad0[0x10];
    float m_radius;

    void* __thiscall vf07(void* out, void* a2, void* a3);
};

void* __thiscall hkSphereShape::vf07(void* out, void* a2, void* a3) {
    ((TimerTls*)TlsGetValue(g_tls_195b8f8))->add("TtrcSphere");
    fn_a51ed0(out, m_radius, a2, a3);
    ((TimerTls*)TlsGetValue(g_tls_195b8f8))->add("Et");
    return out;
}
