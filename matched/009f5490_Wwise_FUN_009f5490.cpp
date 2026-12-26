// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009f5490
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Sets up the equalizer effect: notes format and channels, gets the memory of its filters for every channel and works out the start volume.
// NAME: Wwise::EQ_Init

#include <string.h>
#include <math.h>

struct Allocator {
    virtual void* Malloc(unsigned int in_uSize);
};

struct FXParams {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void Lock();
    virtual void Unlock();

    unsigned char pad04[0x54];
    float m_f58;
    bool m_b5c;
    bool m_b5d;
    bool m_b5e;

    void SetDirty5c(bool in_b) { Lock(); m_b5c = in_b; Unlock(); }
    void SetDirty5d(bool in_b) { Lock(); m_b5d = in_b; Unlock(); }
    void SetDirty5e(bool in_b) { Lock(); m_b5e = in_b; Unlock(); }
    float GetGain() { Lock(); float f = m_f58; Unlock(); return f; }
};

struct AkAudioFormat {
    unsigned int uSampleRate;
    unsigned int uBits;
};

struct FXPlugin {
    void* vtbl;
    FXParams* m_pParams;
    unsigned int m_uNumChannels;
    unsigned int m_uBlockAlign;
    unsigned int m_uSampleRate;
    unsigned int m_a14[15];
    void* m_pMem50;
    void* m_pPtr54;
    void* m_pPtr58;
    void* m_pPtr5c;
    unsigned int m_aMap60[7];
    float m_f7c;
    float m_f80;
    float m_f84;
    unsigned int m_u88;
    unsigned int m_u8c;

    int Init(Allocator* in_pAlloc, void* in_pCtx, FXParams* in_pParams, AkAudioFormat& in_rFormat);
};

int FXPlugin::Init(Allocator* in_pAlloc, void* in_pCtx, FXParams* in_pParams, AkAudioFormat& in_rFormat) {
    m_uNumChannels = in_rFormat.uBits & 0xf;
    m_uBlockAlign = (in_rFormat.uBits >> 10) & 0x1f;
    m_uSampleRate = in_rFormat.uSampleRate;

    m_aMap60[0] = 0;
    m_aMap60[1] = 1;
    m_aMap60[2] = 2;
    m_aMap60[3] = 4;
    m_aMap60[4] = 5;
    m_aMap60[5] = 6;
    m_aMap60[6] = 7;

    if (m_uNumChannels == 8 || m_uNumChannels == 6) {
        m_uNumChannels--;
    }

    m_pParams = in_pParams;
    m_pMem50 = in_pAlloc->Malloc(m_uNumChannels * 48);
    if (m_pMem50 == 0) {
        return 2;
    }

    m_pPtr54 = m_pMem50;
    m_pPtr58 = (char*)m_pMem50 + m_uNumChannels * 16;
    m_pPtr5c = (char*)m_pMem50 + m_uNumChannels * 32;

    memset(m_a14, 0, sizeof(m_a14));

    m_pParams->SetDirty5c(true);
    m_pParams->SetDirty5d(true);
    m_pParams->SetDirty5e(true);

    m_f7c = 1.0f / ((float)m_uSampleRate * 0.01f);

    float fGain = m_pParams->GetGain();
    m_f84 = (float)pow(10.0f, fGain * 0.05f);
    m_u88 = 0;
    m_u8c = 0;
    m_f80 = 0.0f;
    return 1;
}
