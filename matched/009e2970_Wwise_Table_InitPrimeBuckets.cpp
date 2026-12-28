// STATUS: MATCH
// FUNCTION: 009e2970
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Prepares a group of 8 echo filters and 4 all-pass filters: the delays are prime numbers from tables, scaled to the sample rate, and at least of a given length.
// NAME: Wwise::ReverbCombs8_Init

#include <string.h>

extern "C" unsigned long FindNextPrime(unsigned long n);
extern const float g_fCombDelayTimes[8];
extern const float g_fAllpassDelayTimes[4];

struct IAkAlloc {
    virtual void* Malloc(unsigned long size) = 0;
};

struct AkPair {
    float a;
    float b;
};

class AkReverbTable {
public:
    unsigned long m_uSampleRate;       // +0x00
    unsigned long m_uMinDelay;         // +0x04
    float* m_pCombMem;                 // +0x08
    unsigned long m_uCombMemSize;      // +0x0c
    float* m_pCombStart[8];            // +0x10
    float* m_pCombEnd[8];              // +0x30
    float* m_pCombCur[8];              // +0x50
    unsigned long m_uCombLen[8];       // +0x70
    unsigned char m_pad[0x40];         // +0x90
    unsigned long m_uAllpassLen[4];    // +0xd0
    AkPair* m_pAllpassMem;             // +0xe0
    unsigned long m_uAllpassMemSize;   // +0xe4
    AkPair* m_pAllpassStart[4];        // +0xe8
    AkPair* m_pAllpassEnd[4];          // +0xf8
    AkPair* m_pAllpassCur[4];          // +0x108

    long Init(IAkAlloc* pAlloc, unsigned long uSampleRate, unsigned long uMinDelay);
};

long AkReverbTable::Init(IAkAlloc* pAlloc, unsigned long uSampleRate, unsigned long uMinDelay) {
    m_uSampleRate = uSampleRate;
    m_uMinDelay = uMinDelay;

    unsigned long uTotal = 0;
    for (unsigned long i = 0; i < 8; ++i) {
        unsigned long uLen = FindNextPrime((unsigned long)(m_uSampleRate * g_fCombDelayTimes[i]));
        if (uLen < m_uMinDelay) {
            uLen = m_uMinDelay;
        }
        m_uCombLen[i] = uLen;
        uTotal += uLen;
    }

    m_uCombMemSize = uTotal * sizeof(float);
    m_pCombMem = (float*)pAlloc->Malloc(m_uCombMemSize);
    if (!m_pCombMem) {
        return 2;
    }
    memset(m_pCombMem, 0, m_uCombMemSize);

    float* pCur = m_pCombMem;
    for (unsigned long i = 0; i < 8; ++i) {
        m_pCombStart[i] = pCur;
        m_pCombCur[i] = pCur;
        pCur += m_uCombLen[i];
        m_pCombEnd[i] = pCur;
    }

    uTotal = 0;
    for (unsigned long i = 0; i < 4; ++i) {
        unsigned long uLen = FindNextPrime((unsigned long)(m_uSampleRate * g_fAllpassDelayTimes[i]));
        m_uAllpassLen[i] = uLen;
        uTotal += uLen;
    }

    m_uAllpassMemSize = uTotal * sizeof(AkPair);
    m_pAllpassMem = (AkPair*)pAlloc->Malloc(m_uAllpassMemSize);
    if (!m_pAllpassMem) {
        return 2;
    }
    memset(m_pAllpassMem, 0, m_uAllpassMemSize);

    AkPair* pCur2 = m_pAllpassMem;
    for (unsigned long i = 0; i < 4; ++i) {
        m_pAllpassStart[i] = pCur2;
        m_pAllpassCur[i] = pCur2;
        pCur2 += m_uAllpassLen[i];
        m_pAllpassEnd[i] = pCur2;
    }

    return 1;
}
