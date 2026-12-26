// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Prepares a group of 16 echo filters with all-pass filters: the delays are prime numbers from tables, scaled to the sample rate, and at least of a given length.
// NAME: Wwise::ReverbCombs16_Init
// FUNCTION: 0x009e2e00

#include <stddef.h>
#include <string.h>

extern unsigned long NextPrime(unsigned long uVal);
extern const float g_fCombTimes[16];
extern const float g_fAPTimes[8];

struct Allocator {
    virtual void* Alloc(unsigned long uSize);
};

struct APSample {
    float a;
    float b;
};

struct ReverbTable {
    unsigned long m_uSampleRate;
    unsigned long m_uMinLen;
    float* m_pCombMem;
    unsigned long m_uCombBytes;
    float* m_pCombStart[16];
    float* m_pCombEnd[16];
    float* m_pCombCur[16];
    unsigned long m_uCombLen[16];
    unsigned char pad110[0x80];
    unsigned long m_uAPLen[8];
    APSample* m_pAPMem;
    unsigned long m_uAPBytes;
    APSample* m_pAPStart[8];
    APSample* m_pAPEnd[8];
    APSample* m_pAPCur[8];

    int Table_InitPrimeBucketsB(Allocator* pAlloc, unsigned long uSampleRate, unsigned long uMinLen);
};

int ReverbTable::Table_InitPrimeBucketsB(Allocator* pAlloc, unsigned long uSampleRate, unsigned long uMinLen) {
    m_uSampleRate = uSampleRate;
    m_uMinLen = uMinLen;

    unsigned long uTotalComb = 0;
    for (unsigned long i = 0; i < 16; ++i) {
        unsigned long uLen = NextPrime((unsigned long)((float)m_uSampleRate * g_fCombTimes[i]));
        if (uLen < m_uMinLen) {
            uLen = m_uMinLen;
        }
        m_uCombLen[i] = uLen;
        uTotalComb += uLen;
    }

    m_uCombBytes = uTotalComb * sizeof(float);
    m_pCombMem = (float*)pAlloc->Alloc(m_uCombBytes);
    if (!m_pCombMem) {
        return 2;
    }
    memset(m_pCombMem, 0, m_uCombBytes);

    float* pComb = m_pCombMem;
    for (unsigned long i = 0; i < 16; ++i) {
        m_pCombStart[i] = pComb;
        m_pCombCur[i] = pComb;
        pComb += m_uCombLen[i];
        m_pCombEnd[i] = pComb;
    }

    unsigned long uTotalAP = 0;
    for (unsigned long i = 0; i < 8; ++i) {
        unsigned long uLen = NextPrime((unsigned long)((float)m_uSampleRate * g_fAPTimes[i]));
        m_uAPLen[i] = uLen;
        uTotalAP += uLen;
    }

    m_uAPBytes = uTotalAP * sizeof(APSample);
    m_pAPMem = (APSample*)pAlloc->Alloc(m_uAPBytes);
    if (!m_pAPMem) {
        return 2;
    }
    memset(m_pAPMem, 0, m_uAPBytes);

    APSample* pAP = m_pAPMem;
    for (unsigned long i = 0; i < 8; ++i) {
        m_pAPStart[i] = pAP;
        m_pAPCur[i] = pAP;
        pAP += m_uAPLen[i];
        m_pAPEnd[i] = pAP;
    }

    return 1;
}
