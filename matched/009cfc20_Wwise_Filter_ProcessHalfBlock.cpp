// STATUS: PARTIAL 34.9% (improved from 27.8%; factored 0.7071f avoids folding 0.001953125f*0.7071f)
// FUNCTION: 0x009cfc20
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct FilterParam {
    float* pSrc00;
    int pad04[7];
    float f20;
    int pad24[5];
    float f38;
};

struct FilterObj {
    float** m_ppDst;

    void Mix_AccumulateWeightedBlock(float** ppSrc, float** ppDst, float fGain, float fDelta);
    void Filter_ProcessHalfBlock(FilterParam* pParam);
};

void FilterObj::Filter_ProcessHalfBlock(FilterParam* pParam) {
    float* pDst = *m_ppDst;
    const float k = 0.7071f;
    float fGain = pParam->f38;
    float fStep = (pParam->f20 - pParam->f38) * 0.001953125f;
    float* pSrc = pParam->pSrc00;
    Mix_AccumulateWeightedBlock(&pSrc, &pDst, fGain * k, fStep * k);
    pSrc = pParam->pSrc00;
    Mix_AccumulateWeightedBlock(&pSrc, &pDst, fGain * k, fStep * k);
}
