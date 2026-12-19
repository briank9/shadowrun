// STATUS: PARTIAL (3.3%)
// FUNCTION: 0x00a81e80
// FLAGS: /O2 /Gy

extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot;
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVector4 col0;
    hkVector4 col1;
    hkVector4 col2;
    hkVector4 trans;
};

struct hkCdBody {
    void* m_shape;
    int m_shapeKey;
    hkTransform* m_motion;
    hkCdBody* m_parent;
};

extern "C" void __cdecl hk_00a81e80_helper(hkCdBody* a, hkCdBody* b, int input, int* out, hkTransform* t);

extern "C" void __cdecl hk_00a81e80(hkCdBody* bodyA, hkCdBody* bodyB, int input, int* output) {
    char* tls = (char*)TlsGetValue(g_tlsSlot);
    unsigned int* p = *(unsigned int**)(tls + 4);
    if (p < *(unsigned int**)(tls + 0xc)) {
        p[0] = (unsigned int)"TtgetPenetrations";
        p[1] = (unsigned int)__rdtsc();
        *(unsigned int**)(tls + 4) = p + 3;
    }

    hkTransform localT = *bodyA->m_motion;
    hk_00a81e80_helper(bodyA, bodyB, input, output, &localT);

    tls = (char*)TlsGetValue(g_tlsSlot);
    p = *(unsigned int**)(tls + 4);
    if (p < *(unsigned int**)(tls + 0xc)) {
        p[0] = (unsigned int)"Et";
        p[1] = (unsigned int)__rdtsc();
        *(unsigned int**)(tls + 4) = p + 3;
    }
}
