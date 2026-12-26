// STATUS: MATCH
// /Op (no reassociation, no /G7: inc/dec); biquad sum split as s1 then (A2*ym2 + s1) + A1*ym1 after the history update
// FUNCTION: 0x009d4ba0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE /Op
// DOES: [Audio] Runs the low-pass filter over two channels while its strength moves to a new value in 8 steps of 128 samples.
// NAME: Wwise::LowPass_StereoRamp

struct AudioBuf {
    float* pData;
    unsigned short pad04;
    unsigned short uValidFrames;
    unsigned short uMaxFrames;
};

struct FilterState {
    float m_fMem[8];     // 0x00..0x1c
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
    unsigned int Filter_ProcessSampleBlocks(AudioBuf* in_pBuf);
};

unsigned int FilterObj::Filter_ProcessSampleBlocks(AudioBuf* in_pBuf) {
    unsigned int uTotal = in_pBuf->uValidFrames;
    float* pL = in_pBuf->pData;
    float* pR = pL + in_pBuf->uMaxFrames;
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
                    float fOut = (pState->m_fA2 * ym2 + s1) + fA1 * ym1;
                    *pL = fOut;
                    pL++;
                    ym2 = ym1;
                    ym1 = fOut;
                } while (--uCount);
            }
            pState->m_fMem[0] = xm1;
            xm1 = pState->m_fMem[4];
            pState->m_fMem[1] = xm2;
            xm2 = pState->m_fMem[5];
            pState->m_fMem[2] = ym1;
            ym1 = pState->m_fMem[6];
            pState->m_fMem[3] = ym2;
            ym2 = pState->m_fMem[7];
            if (uBlock > 0) {
                unsigned int uCount = uBlock;
                do {
                    float s1 = (*pR + xm2) * fB0 + fB1 * xm1;
                    xm2 = xm1;
                    xm1 = *pR;
                    float fOut = (pState->m_fA2 * ym2 + s1) + fA1 * ym1;
                    *pR = fOut;
                    pR++;
                    ym2 = ym1;
                    ym1 = fOut;
                } while (--uCount);
            }
            pState->m_fMem[4] = xm1;
            pState->m_fMem[5] = xm2;
            pState->m_fMem[6] = ym1;
            pState->m_fMem[7] = ym2;
        } else {
            if (uBlock >= 2) {
                m_pState->m_fMem[0] = pL[uBlock - 1];
                m_pState->m_fMem[1] = pL[uBlock - 2];
                m_pState->m_fMem[2] = pL[uBlock - 1];
                m_pState->m_fMem[3] = pL[uBlock - 2];
                m_pState->m_fMem[4] = pR[uBlock - 1];
                m_pState->m_fMem[5] = pR[uBlock - 2];
                m_pState->m_fMem[6] = pR[uBlock - 1];
                m_pState->m_fMem[7] = pR[uBlock - 2];
            }
            pL += uBlock;
            pR += uBlock;
        }

        uRem -= uBlock;
    }

    if (m_pState->m_uStep == 8) {
        m_pState->m_bDone = 1;
    }
    return uTotal;
}
