// STATUS: MATCH
// FUNCTION: 0x00a11f60
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Sets up the peak limiter effect: works out look-ahead and release from the settings and gets the memory for the delayed samples and the volume curves.
// NAME: Wwise::PeakLimiter_Init

#include <math.h>

typedef unsigned int AkUInt32;
typedef int AkInt32;
typedef unsigned char AkUInt8;

struct IAllocator {
    virtual void* Malloc(AkUInt32 uSize) = 0;
};

struct CompParams {
    float fThreshold;
    float fRatio;
    float fAttack;
    float fRelease;
    float fOutputGain;
    bool bProcessLFE;
    bool bChannelLink;
    AkUInt8 pad[2];
};

struct ICompParamNode {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void Lock() = 0;
    virtual void Unlock() = 0;
    AkUInt8 pad[0x18];
    CompParams params; // +0x1c
};

struct AudioFormat {
    AkUInt32 uSampleRate;
    AkUInt32 uChannels : 4;
    AkUInt32 uRest : 28;
};

struct SideChainBuf {
    float* pStart;
    float* pEnd;
    float* pCur;
};

struct CompressorFX {
    ICompParamNode* m_pParams;   // +0x04
    void (CompressorFX::*m_fpProcess)(); // +0x08
    float m_fOneOver10ms;        // +0x0c
    float m_f0;                  // +0x10
    float m_fOutputGain;         // +0x14
    AkUInt32 m_18;               // +0x18
    AkUInt32 m_1c;               // +0x1c
    AkUInt32 m_uNumChannels;     // +0x20
    AkUInt32 m_uSampleRate;      // +0x24
    AkUInt32* m_puChannelMap;    // +0x28
    AkUInt32 m_uNumSideChains;   // +0x2c
    AkUInt32 m_uWindowSize;      // +0x30
    void* m_pSideChain;          // +0x34
    SideChainBuf* m_pDelayLines; // +0x38
    AkUInt32 m_uDelayFrames;     // +0x3c
    float m_fCachedRelease;      // +0x40
    float m_fReleaseCoef;        // +0x44
    float m_fAttackCoef;         // +0x48

    virtual void v0() {}
    virtual void Reset() {}

    void ProcessUnlinked();
    void ProcessLinked();

    AkInt32 Audio_InitBufferTables(IAllocator* pAlloc, void* pCtx, ICompParamNode* pParams, AudioFormat* pFmt);
};

AkInt32 CompressorFX::Audio_InitBufferTables(IAllocator* pAlloc, void* pCtx, ICompParamNode* pParams, AudioFormat* pFmt) {
    m_pParams = pParams;
    pParams->Lock();
    CompParams params = pParams->params;
    pParams->Unlock();

    m_uNumChannels = pFmt->uChannels;
    m_uNumSideChains = params.bChannelLink ? 1 : m_uNumChannels;
    m_uSampleRate = pFmt->uSampleRate;
    AkUInt32 uWindowSize = (AkUInt32)((float)m_uSampleRate * params.fAttack);
    m_uWindowSize = uWindowSize;

    m_fAttackCoef = (float)exp(-2.2f / ((float)uWindowSize * 0.5f));
    m_fCachedRelease = params.fRelease;
    m_fReleaseCoef = (float)exp(-2.2f / ((float)m_uSampleRate * params.fRelease));

    if (params.bChannelLink && m_uNumChannels != 1) {
        m_fpProcess = &CompressorFX::ProcessLinked;
        m_pDelayLines = (SideChainBuf*)pAlloc->Malloc(sizeof(SideChainBuf));
        if (!m_pDelayLines) {
            return 2;
        }
        m_pDelayLines->pStart = (float*)pAlloc->Malloc(m_uWindowSize * m_uNumChannels * sizeof(float));
        if (!m_pDelayLines->pStart) {
            return 2;
        }
        m_pDelayLines->pEnd = m_pDelayLines->pStart + m_uWindowSize * m_uNumChannels;
        m_pDelayLines->pCur = m_pDelayLines->pStart;
    } else {
        m_fpProcess = &CompressorFX::ProcessUnlinked;
        m_pDelayLines = (SideChainBuf*)pAlloc->Malloc(m_uNumChannels * sizeof(SideChainBuf));
        if (!m_pDelayLines) {
            return 2;
        }
        for (AkUInt32 i = 0; i < m_uNumChannels; ++i) {
            m_pDelayLines[i].pStart = (float*)pAlloc->Malloc(m_uWindowSize * sizeof(float));
            if (!m_pDelayLines[i].pStart) {
                return 2;
            }
            m_pDelayLines[i].pEnd = m_pDelayLines[i].pStart + m_uWindowSize;
            m_pDelayLines[i].pCur = m_pDelayLines[i].pStart;
        }
    }

    m_pSideChain = pAlloc->Malloc(m_uNumSideChains * 0xc);
    if (!m_pSideChain) {
        return 2;
    }

    Reset();

    if ((m_uNumChannels == 6 || m_uNumChannels == 8) && !params.bProcessLFE) {
        m_uNumChannels--;
        m_puChannelMap = (AkUInt32*)pAlloc->Malloc(m_uNumChannels * sizeof(AkUInt32));
        if (!m_puChannelMap) {
            return 2;
        }
        m_puChannelMap[0] = 0;
        m_puChannelMap[1] = 1;
        m_puChannelMap[2] = 2;
        m_puChannelMap[3] = 4;
        m_puChannelMap[4] = 5;
        if (m_uNumChannels == 8) {
            m_puChannelMap[5] = 6;
            m_puChannelMap[6] = 7;
        }
    } else {
        m_puChannelMap = (AkUInt32*)pAlloc->Malloc(m_uNumChannels * sizeof(AkUInt32));
        if (!m_puChannelMap) {
            return 2;
        }
        for (AkUInt32 i = 0; i < m_uNumChannels; ++i) {
            m_puChannelMap[i] = i;
        }
    }

    m_fOneOver10ms = 1.0f / ((float)m_uSampleRate * 0.01f);
    m_fOutputGain = pow(10.0f, params.fOutputGain * 0.05f);
    m_f0 = 0.0f;
    m_18 = 0;
    m_1c = 0;
    m_uDelayFrames = m_uWindowSize;

    return 1;
}
