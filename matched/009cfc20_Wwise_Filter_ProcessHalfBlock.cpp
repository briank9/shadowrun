// STATUS: MATCH
// DOES: [Audio] Mixes half a block of the filter: the source is added twice into the output with a gain that moves from the old to the new volume, scaled by 0.7071.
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
    float* pSrc = pParam->pSrc00;
    float z[2][2];
    z[1][0] = pParam->f38;
    z[1][1] = (pParam->f20 - pParam->f38) * 0.001953125f;
    z[0][0] = z[1][0] * 0.7071f;
    z[0][1] = z[1][1] * 0.7071f;
    Mix_AccumulateWeightedBlock(&pSrc, &pDst, z[0][0], z[0][1]);
    pSrc = pParam->pSrc00;
    Mix_AccumulateWeightedBlock(&pSrc, &pDst, z[0][0], z[0][1]);
}
