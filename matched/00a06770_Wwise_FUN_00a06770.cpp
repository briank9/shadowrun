// STATUS: 7.1% Wwise cl 13.10 NOFILE; VoiceFX init with FilterBand setup (3 compiled variants)
// FUNCTION: 00a06770
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2

struct Allocator {
    virtual void* Alloc(unsigned int size);
};

struct VoiceParam {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10();
    virtual void Lock();    // +0x14
    virtual void Unlock();  // +0x18
    float m_f1c;            // +0x1c
    float m_f20;            // +0x20
    float m_f24;            // +0x24

    float GetBaseFreq();
};

struct FormatInfo {
    unsigned int m_sampleRate;   // +0x00
    unsigned int m_channelMask;  // +0x04
};

struct DelayLine {
    char pad[0x118];
    long Init(Allocator* pAlloc, unsigned int sr, unsigned int size);
    void SetParamA(float v);
};

struct RampUnit {
    unsigned int m_sr;
    float m_f04;
    float m_f08;
    float m_f0c;
    float m_f10;
    float m_f14;
    float m_f18;
    float m_f1c;
    void SetVal(float v);
};

struct FilterBand {
    float m_f00; // +0x00
    float m_f04; // +0x04
    float m_f08; // +0x08
    float m_f0c; // +0x0c
    unsigned int m_u10; // +0x10
    unsigned int m_u14; // +0x14
};

struct VoiceFX {
    unsigned int m_vtbl;         // +0x00
    void* m_pProcessFn;          // +0x04
    VoiceParam* m_pParam;        // +0x08
    DelayLine m_delay;           // +0x0c..+0x123
    RampUnit m_ramp;             // +0x124..+0x143
    void* m_pBufs[2];            // +0x144
    unsigned int m_uSampleRate;  // +0x14c
    float m_f150;                // +0x150
    float m_f154;                // +0x154
    FilterBand m_band0;          // +0x158..+0x16f
    FilterBand m_band1;          // +0x170..+0x187
    FilterBand m_band2;          // +0x188..+0x19f
    unsigned int m_u1a0;         // +0x1a0
    float m_f1a4;                // +0x1a4
    unsigned char m_b1a8;        // +0x1a8

    long Init(Allocator* pAlloc, VoiceParam* pParam, FormatInfo* pFmt, int arg4);
};

// FUNCTION: 00a06770
long VoiceFX::Init(Allocator* pAlloc, VoiceParam* pParam, FormatInfo* pFmt, int arg4)
{
    unsigned int numCh = pFmt->m_channelMask & 0xf;
    m_uSampleRate = pFmt->m_sampleRate;

    switch (numCh) {
    case 1:
        m_pProcessFn = (void*)0xa07020;
        break;
    case 2:
        m_pProcessFn = (void*)0xa08a00;
        break;
    case 5:
        m_pProcessFn = (void*)0xa0a500;
        numCh = 5;
        break;
    case 7:
        m_pProcessFn = (void*)0xa0c180;
        numCh = 7;
        break;
    default:
        m_pProcessFn = 0;
        return 2;
    }

    unsigned int maxBufs = (numCh < 2) ? numCh : 2;
    for (unsigned int i = 0; i < maxBufs; ++i) {
        m_pBufs[i] = pAlloc->Alloc(0x80);
    }

    m_pParam = pParam;
    long res = m_delay.Init(pAlloc, m_uSampleRate, 0x20);
    if (res != 1) {
        return res;
    }

    m_pParam->Lock();
    float f20 = m_pParam->m_f20;
    m_pParam->Unlock();
    m_f150 = f20;
    m_delay.SetParamA(f20);

    m_pParam->Lock();
    float f24 = m_pParam->m_f24;
    m_pParam->Unlock();
    m_f154 = f24;
    m_ramp.m_sr = m_uSampleRate;
    m_ramp.SetVal(f24);

    m_ramp.m_f10 = (float)m_uSampleRate;
    m_ramp.m_f14 = 0.0f;
    m_ramp.m_f18 = 0.0f;
    m_ramp.m_f1c = 1.0f - (0.01f / (float)m_uSampleRate);

    m_u1a0 = 0;
    m_f1a4 = 1.0f;
    m_b1a8 = 0;

    float base = m_pParam->GetBaseFreq();
    m_band0.m_f0c = base;
    m_band0.m_f08 = base;
    m_band0.m_f00 = 0.0f;
    m_band0.m_u10 = 0;
    m_band0.m_u14 = 0;
    m_band0.m_f04 = 0.0f;

    m_pParam->Lock();
    float f1c = m_pParam->m_f1c;
    m_pParam->Unlock();
    m_band1.m_f00 = 0.0f;
    m_band1.m_f0c = f1c;
    m_band1.m_f08 = f1c;
    m_band1.m_u10 = 0;
    m_band1.m_u14 = 0;
    m_band1.m_f04 = 0.0f;

    m_pParam->Lock();
    float f24b = m_pParam->m_f24;
    m_pParam->Unlock();
    m_band2.m_f00 = 0.0f;
    m_band2.m_f0c = f24b;
    m_band2.m_f08 = f24b;
    m_band2.m_u10 = 0;
    m_band2.m_u14 = 0;
    m_band2.m_f04 = 0.0f;

    return 1;
}
