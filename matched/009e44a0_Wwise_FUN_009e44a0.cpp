// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 009e44a0

#include <xmmintrin.h>

struct DelayLines {
    unsigned long m_0;
    unsigned long m_4;
    unsigned char pad8[0x1b0];
    unsigned char* m_pStart[8];
    unsigned char* m_pEnd[8];
    unsigned char* m_pCur[8];

    void Wwise_FUN_009e44a0(bool bSkip);
};

void DelayLines::Wwise_FUN_009e44a0(bool bSkip) {
    if (bSkip) {
        return;
    }
    unsigned long uBytes = m_4 << 3;
    for (int i = 0; i < 8; ++i) {
        unsigned char* pCur = m_pCur[i] + uBytes;
        unsigned char* pEnd = m_pEnd[i];
        if (pCur >= pEnd) {
            pCur = m_pStart[i];
        }
        unsigned long uPrefetch = (uBytes < 0x400) ? uBytes : 0x400;
        unsigned long uFirst = (unsigned long)(pEnd - pCur);
        if (uFirst >= uPrefetch) {
            uFirst = uPrefetch;
        }
        for (unsigned long j = 0; j < uFirst; j += 0x20) {
            _mm_prefetch((const char*)(pCur + j), _MM_HINT_NTA);
        }
        if (uFirst < uPrefetch) {
            unsigned long uRem = uPrefetch - uFirst;
            unsigned long uAvail = (unsigned long)(pEnd - m_pStart[i]);
            unsigned long uSecond = (uAvail < uRem) ? uAvail : uRem;
            for (unsigned long j = 0; j < uSecond; j += 0x20) {
                _mm_prefetch((const char*)(pCur + j), _MM_HINT_NTA);
            }
        }
    }
}
