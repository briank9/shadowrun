// STATUS: PARTIAL (0.9%)
// FUNCTION: 0x00a83df0
// FLAGS: /O2 /Gy

extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot;
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

extern "C" void __cdecl hk_00a838b0(void* a, float* b, int c, int d);

struct hkHeightFieldRayForwardingCollector {
    void ctor(void* a, float* b, int c, int d, int e);
};

void hkHeightFieldRayForwardingCollector::ctor(void* a, float* b, int c, int d, int e) {
    char* tls = (char*)TlsGetValue(g_tlsSlot);
    unsigned int* p = *(unsigned int**)(tls + 4);
    if (p < *(unsigned int**)(tls + 0xc)) {
        p[0] = (unsigned int)"LtHeightField";
        p[3] = (unsigned int)"StClosestPoints";
        p[1] = (unsigned int)__rdtsc();
        *(unsigned int**)(tls + 4) = p + 4;
    }
    if (e != 0) {
        hk_00a838b0(a, b, c, e);
    }
}
