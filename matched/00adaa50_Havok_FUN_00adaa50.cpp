// FUNCTION: 00adaa50
// STATUS: 88.1% partial (168/168B instruction-exact; raw relocs differ)
// FLAGS: /O2 /Gy /GS- /EHs-c-
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" void __cdecl fn_00c18080(void* p, int a, int b, int c);

struct hkMonitorStream {
    char pad_0[4];
    char* m_start;
    char pad_8[4];
    char* m_capacityMinus16;
};

struct Sub10 {
    char pad_0[8];
    int m_8;
    int m_c;
    int m_10;
};

struct Arg2 {
    char pad_0[0x10];
    Sub10* m_10;
};

struct Arg1 {
    char* m_0;
    void fn_00bd9cb0(int a, void* b, void* c, int d, void* e);
};

static inline void hkTimerBegin16(const char* a, const char* b) {
    hkMonitorStream* ms = (hkMonitorStream*)TlsGetValue(*(unsigned long*)0x0195b8f8);
    char* p = ms->m_start;
    if (p < ms->m_capacityMinus16) {
        *(const char**)p = a;
        *(const char**)(p + 12) = b;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        *(unsigned int*)(p + 4) = t;
        ms->m_start = p + 16;
    }
}

static inline void hkTimerSwitch(const char* a) {
    hkMonitorStream* ms = (hkMonitorStream*)TlsGetValue(*(unsigned long*)0x0195b8f8);
    char* p = ms->m_start;
    if (p < ms->m_capacityMinus16) {
        *(const char**)p = a;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        *(unsigned int*)(p + 4) = t;
        ms->m_start = p + 12;
    }
}

void __cdecl Havok_FUN_00adaa50(Arg1* a1, Arg1* a1_b, Arg2* a2, void* a3) {
    hkTimerBegin16((const char*)0x00fe9a14, (const char*)0x00fe9f60);
    Sub10* s = a2->m_10;
    fn_00c18080(a1->m_0 + 0x1a0, s->m_10, s->m_c, s->m_8);
    hkTimerSwitch((const char*)0x00fc9640);
    a1_b->fn_00bd9cb0(0, a2, a2, 0, a3);
}
