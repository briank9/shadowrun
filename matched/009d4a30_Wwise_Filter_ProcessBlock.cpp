// STATUS: 44.1%
// FUNCTION: 0x009d4a30
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7 /arch:SSE

struct AkAudioBuffer {
    float* pData;
    unsigned short uMaxFrames;
    unsigned short uValidFrames;
};

struct FilterParams {
    float m_fMem[4];
    unsigned char pad10[0x10];
    float m_fB0;
    float m_fB1;
    float m_fA1;
    float m_fA2;
    float m_fCurFreq;
    unsigned int pad34;
    unsigned int m_uStep;
    float m_fDeltaFreq;
    unsigned int pad40;
    bool m_bBypass;
    bool pad45;
    bool m_bDone;
};

struct Filter {
    void* vtbl;
    FilterParams* m_pParams;

    void Filter_ComputeCoefficients(float in_fFreq);
    unsigned int Filter_ProcessBlock(AkAudioBuffer* in_pBuffer);
};

unsigned int Filter::Filter_ProcessBlock(AkAudioBuffer* in_pBuffer) {
    unsigned int uTotal = in_pBuffer->uValidFrames;
    float* pfBuf = in_pBuffer->pData;
    FilterParams* pParams = m_pParams;
    unsigned int uRemaining = uTotal;

    while (uRemaining != 0) {
        unsigned int uFrames = (uRemaining > 0x80) ? 0x80 : uRemaining;
        if (m_pParams->m_uStep < 8) {
            Filter_ComputeCoefficients(m_pParams->m_fCurFreq);
            m_pParams->m_fCurFreq += m_pParams->m_fDeltaFreq;
            m_pParams->m_uStep++;
        }
        if (!m_pParams->m_bBypass) {
            float fA1 = pParams->m_fA1;
            float fX1 = pParams->m_fMem[0];
            float fX2 = pParams->m_fMem[1];
            float fY1 = pParams->m_fMem[2];
            float fY2 = pParams->m_fMem[3];
            float fB0 = pParams->m_fB0;
            float fB1 = pParams->m_fB1;
            float fA2 = pParams->m_fA2;
            if (uFrames > 0) {
                unsigned int uCount = uFrames;
                do {
                    float fOut = (*pfBuf + fX2) * fB0;
                    fOut += fB1 * fX1;
                    fOut += fY2 * fA2;
                    fOut += fA1 * fY1;
                    fX2 = fX1;
                    fX1 = *pfBuf;
                    fY2 = fY1;
                    fY1 = fOut;
                    *pfBuf++ = fOut;
                } while (--uCount);
            }
            pParams->m_fMem[0] = fX1;
            pParams->m_fMem[1] = fX2;
            pParams->m_fMem[2] = fY1;
            pParams->m_fMem[3] = fY2;
        } else {
            if (uFrames >= 2) {
                m_pParams->m_fMem[0] = pfBuf[uFrames - 1];
                m_pParams->m_fMem[1] = pfBuf[uFrames - 2];
                m_pParams->m_fMem[2] = pfBuf[uFrames - 1];
                m_pParams->m_fMem[3] = pfBuf[uFrames - 2];
            }
            pfBuf += uFrames;
        }
        uRemaining -= uFrames;
    }

    if (m_pParams->m_uStep == 8) {
        m_pParams->m_bDone = true;
    }
    return uTotal;
}
