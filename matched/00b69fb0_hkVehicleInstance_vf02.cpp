// STATUS: PARTIAL (0.1%)
// FUNCTION: 0x00b69fb0
// FLAGS: /O2 /Gy

extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot;
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

struct hkVehicleInstance {
    void applyAction(int stepInfo);
};

void hkVehicleInstance::applyAction(int stepInfo) {
    char* tls = (char*)TlsGetValue(g_tlsSlot);
    unsigned int* p = *(unsigned int**)(tls + 4);
    if (p < *(unsigned int**)(tls + 0xc)) {
        p[0] = (unsigned int)"Ttvehicle";
        p[1] = (unsigned int)__rdtsc();
        *(unsigned int**)(tls + 4) = p + 3;
    }
    (void)stepInfo;
    tls = (char*)TlsGetValue(g_tlsSlot);
    p = *(unsigned int**)(tls + 4);
    if (p < *(unsigned int**)(tls + 0xc)) {
        p[0] = (unsigned int)"Et";
        p[1] = (unsigned int)__rdtsc();
        *(unsigned int**)(tls + 4) = p + 3;
    }
}
