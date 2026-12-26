// STATUS: MATCH
// FILLER: Tn() (x ? x : x) emits no code; it keeps ym2 as the first factor of the product.
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE /Op
// DOES: [Audio] Runs the low-pass filter over one channel while its strength moves to a new value in 8 steps of 128 samples.
// NAME: Wwise::LowPass_MonoRamp
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct AudioBuf {
    float* pData;
    unsigned short uMaxFrames;
    unsigned short uValidFrames;
};

struct FilterState {
    float m_fMem[4];     // 0x00..0x0c
    float pad10[4];
    float m_fB0;         // 0x20
    float m_fB1;         // 0x24
    float m_fA1;         // 0x28
    float m_fA2;         // 0x2c
    float m_fCurFreq;    // 0x30
    unsigned int pad34;  // 0x34
    unsigned int m_uStep;// 0x38
    float m_fFreqDelta;  // 0x3c
    unsigned int pad40;  // 0x40
    unsigned char m_bBypass; // 0x44
    unsigned char pad45;
    unsigned char m_bDone;   // 0x46
};

struct FilterObj {
    unsigned int pad00;
    FilterState* m_pState;

    void Filter_ComputeCoefficients(float in_fFreq);
    unsigned int Filter_ProcessBlock(AudioBuf* in_pBuf);
};

// FUNCTION: 0x009d4a30
unsigned int FilterObj::Filter_ProcessBlock(AudioBuf* in_pBuf) {
    unsigned int uTotal = in_pBuf->uValidFrames;
    float* pL = in_pBuf->pData;
    FilterState* pState = m_pState;
    unsigned int uRem = uTotal;

    while (uRem != 0) {
        unsigned int uBlock = (uRem > 0x80) ? 0x80 : uRem;

        if (m_pState->m_uStep < 8) {
            Filter_ComputeCoefficients(m_pState->m_fCurFreq);
            m_pState->m_fCurFreq += m_pState->m_fFreqDelta;
            m_pState->m_uStep++;
        }

        if (!m_pState->m_bBypass) {

            float xm1 = pState->m_fMem[0];
            float xm2 = pState->m_fMem[1];
            float ym1 = pState->m_fMem[2];
            float ym2 = pState->m_fMem[3];
            float fB0 = pState->m_fB0;
            float fB1 = pState->m_fB1;
            float fA1 = pState->m_fA1;
            if (uBlock > 0) {
                unsigned int uCount = uBlock;
                do {
                    float s1 = (*pL + xm2) * fB0 + fB1 * xm1;
                    xm2 = xm1;
                    xm1 = *pL;
                    float fOut = (Tn(ym2) * pState->m_fA2 + s1) + fA1 * ym1; // FILLER: see the header
                    *pL = fOut;
                    pL++;
                    ym2 = ym1;
                    ym1 = fOut;
                } while (--uCount);
            }
            pState->m_fMem[0] = xm1;
            pState->m_fMem[1] = xm2;
            pState->m_fMem[2] = ym1;
            pState->m_fMem[3] = ym2;
        } else {
            if (uBlock >= 2) {
                m_pState->m_fMem[0] = pL[uBlock - 1];
                m_pState->m_fMem[1] = pL[uBlock - 2];
                m_pState->m_fMem[2] = pL[uBlock - 1];
                m_pState->m_fMem[3] = pL[uBlock - 2];
            }
            pL += uBlock;
        }

        uRem -= uBlock;
    }

    if (m_pState->m_uStep == 8) {
        m_pState->m_bDone = 1;
    }
    return uTotal;
}
