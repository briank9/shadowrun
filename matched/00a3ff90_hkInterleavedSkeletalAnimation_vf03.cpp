// STATUS: PARTIAL (3.7%)
// FUNCTION: 0x00a3ff90
// FLAGS: /O2 /Gy

extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot;
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

struct Transform48 {
    int f[12];
};

extern "C" void __cdecl hk_00a40570(float t, float dur, int numFrames, int* outIdx, float* outFrac);
extern "C" void __cdecl hk_blendPose(void* dst, int* a, int* b, int count);

struct hkInterleavedSkeletalAnimation {
    char pad00[0x0c];
    float m_duration;       // +0x0c
    int m_numTransforms;    // +0x10
    char pad14[0x0c];
    Transform48* m_data;    // +0x20
    int m_totalTransforms;  // +0x24

    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void samplePose(float time, unsigned int numTracks, Transform48* out);
    virtual void vf04();
    virtual void vf05();
    virtual void sampleSingleFrame(float time, void* out, int mode);
};

void hkInterleavedSkeletalAnimation::samplePose(float time, unsigned int numTracks, Transform48* out) {
    char* tls = (char*)TlsGetValue(g_tlsSlot);
    unsigned int* p = *(unsigned int**)(tls + 4);
    if (p < *(unsigned int**)(tls + 0xc)) {
        p[0] = (unsigned int)"TtsamplePose";
        p[1] = (unsigned int)__rdtsc();
        *(unsigned int**)(tls + 4) = p + 3;
    }

    if (time < m_duration) {
        int frame;
        float frac;
        hk_00a40570(time, m_duration, m_totalTransforms / m_numTransforms, &frame, &frac);
        int tmp[4];
        sampleSingleFrame(time, tmp, 2);
        hk_blendPose(out, &frame, tmp, 2);
    } else {
        int base = m_totalTransforms - m_numTransforms;
        for (int i = 0; i < (int)numTracks; ++i) {
            out[i] = m_data[base + i];
        }
    }

    tls = (char*)TlsGetValue(g_tlsSlot);
    p = *(unsigned int**)(tls + 4);
    if (p < *(unsigned int**)(tls + 0xc)) {
        p[0] = (unsigned int)"Et";
        p[1] = (unsigned int)__rdtsc();
        *(unsigned int**)(tls + 4) = p + 3;
    }
}
