// FUNCTION: 009d50e0
// FLAGS: /O2 /Gy /arch:SSE
// COMPILER: 1310

struct FilterParams {
    unsigned char pad0[0x30];
    float m_fCurrent;
    float m_fTarget;
    unsigned long m_uCounter;
    float m_fStep;
    unsigned long m_uNumChannels;
    unsigned char m_b44;
    unsigned char m_bFirstTime;
    unsigned char m_bReached;
};

struct FilterObj {
    unsigned long m_0;
    FilterParams* m_pParams;
    void (FilterObj::*m_pfn)();

    void Filter_ComputeCoefficients(float fVal);
    void Filter_ProcessBlock();
    void Filter_ProcessSampleBlocks();
    void Handler_Static1();
    void Handler_StaticN();

    void Filter_SetTargetLevel(float fVal);
};

void FilterObj::Filter_SetTargetLevel(float fVal) {
    if (fVal < 0.0f) {
        fVal = 0.0f;
    } else if (fVal > 100.0f) {
        fVal = 100.0f;
    }

    if (m_pParams->m_bFirstTime) {
        m_pParams->m_fCurrent = fVal;
        m_pParams->m_fTarget = fVal;
        m_pParams->m_fStep = 0.0f;
        m_pParams->m_uCounter = 8;
        Filter_ComputeCoefficients(m_pParams->m_fCurrent);
        m_pParams->m_bFirstTime = 0;
        m_pParams->m_bReached = 1;
    }

    if (fVal != m_pParams->m_fTarget) {
        m_pParams->m_bReached = 0;
        m_pParams->m_fTarget = fVal;
    }

    if (!m_pParams->m_bReached) {
        m_pParams->m_fStep = (m_pParams->m_fTarget - m_pParams->m_fCurrent) / 8.0f;
        m_pParams->m_uCounter = 0;
        switch (m_pParams->m_uNumChannels) {
        case 1:
            m_pfn = &FilterObj::Filter_ProcessBlock;
            break;
        default:
            m_pfn = &FilterObj::Filter_ProcessSampleBlocks;
            break;
        }
    } else {
        switch (m_pParams->m_uNumChannels) {
        case 1:
            m_pfn = &FilterObj::Handler_Static1;
            break;
        default:
            m_pfn = &FilterObj::Handler_StaticN;
            break;
        }
    }
}
