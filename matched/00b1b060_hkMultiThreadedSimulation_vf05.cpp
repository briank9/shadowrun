// FUNCTION: 00b1b060
// STATUS: 90.3% partial (165/165B instruction-exact; raw relocs differ)
// FLAGS: /O2 /Gy /GS- /EHs-c-
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" void __cdecl fn_00accb50(void* world);

struct hkMonitorStream {
    char pad_0[4];
    char* m_start;
    char pad_8[4];
    char* m_capacityMinus16;
};

static inline void hkTimerBegin(const char* name) {
    hkMonitorStream* ms = (hkMonitorStream*)TlsGetValue(*(unsigned long*)0x0195b8f8);
    char* p = ms->m_start;
    if (p < ms->m_capacityMinus16) {
        *(const char**)p = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        *(unsigned int*)(p + 4) = t;
        ms->m_start = p + 12;
    }
}

struct hkWorld {
    char pad_0[0x140];
    int m_140;
};

struct hkMultiThreadedSimulation {
    char pad_0[8];
    hkWorld* m_world;
    char pad_c[4];
    float m_10;
    char pad_14[8];
    float m_1c;
    int helper_b19cd0();
    int vf05();
};

int hkMultiThreadedSimulation::vf05() {
    int res = helper_b19cd0();
    if (m_10 >= m_1c && m_world->m_140 != 0) {
        hkTimerBegin((const char*)0x00fea948);
        fn_00accb50(m_world);
        hkTimerBegin((const char*)0x00f2f250);
    }
    return res;
}
