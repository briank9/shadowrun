// STATUS: MATCH (100.0% byte-identical)
// FUNCTION: 0x009cfee0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a sound to all six channels of a mix with volumes that change evenly over 512 samples.
// NAME: Wwise::Mixer_SixChannels
struct OutHolder { float* pBuf00; };
struct MixBlock { float* volatile pIn00; unsigned char pad04[0x1c]; float f20; };
struct RampPair { float fStart; float fDelta; };
struct RampSet { RampPair p[6]; void Compute(float* in_pParams, float in_fScale); };
struct FilterObj {
    OutHolder* m_p00;
    void ProcessRamp(float** io_ppIn, float** io_ppOut, RampPair in_ramp);
    void Filter_ApplySixStagesRotated(MixBlock* in_pBlock);
};
void FilterObj::Filter_ApplySixStagesRotated(MixBlock* in_pBlock) {
    float* pOut = m_p00->pBuf00;
    float* pIn = in_pBlock->pIn00;
    RampSet ramps;
    ramps.Compute(&in_pBlock->f20, 0.001953125f);
    ProcessRamp(&pIn, &pOut, ramps.p[0]);
    pIn = in_pBlock->pIn00;
    ProcessRamp(&pIn, &pOut, ramps.p[1]);
    pIn = in_pBlock->pIn00;
    ProcessRamp(&pIn, &pOut, ramps.p[2]);
    pIn = in_pBlock->pIn00;
    ProcessRamp(&pIn, &pOut, ramps.p[3]);
    pIn = in_pBlock->pIn00;
    ProcessRamp(&pIn, &pOut, ramps.p[4]);
    pIn = in_pBlock->pIn00;
    ProcessRamp(&pIn, &pOut, ramps.p[5]);
}
