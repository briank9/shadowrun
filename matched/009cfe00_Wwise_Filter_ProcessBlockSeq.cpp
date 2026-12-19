// STATUS: 29.4%
// FUNCTION: 0x009cfe00
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct OutBuf {
    float* pBuf00;
};

struct MixBlock {
    float* pIn00;
    unsigned char pad04[0x1C];
    float f20;
    float f24;
    float f28;
    float f2c;
    unsigned char pad30[0x08];
    float f38;
    float f3c;
    float f40;
    float f44;
};

struct FilterObj {
    OutBuf* m_p00;

    void ProcessRamp(float** io_ppIn, float** io_ppOut, float in_fStart, float in_fStep);
    void ProcessLFE(float* in_pIn0, float* in_pIn1, float* in_pOut, float in_fStart, float in_fStep);
    void Filter_ProcessBlockSeq(MixBlock* in_pBlock);
};

void FilterObj::Filter_ProcessBlockSeq(MixBlock* in_pBlock) {
    float* pBuf = m_p00->pBuf00;
    float* pIn = in_pBlock->pIn00;
    float fStep0 = (in_pBlock->f20 - in_pBlock->f38) * (1.0f / 256.0f);
    float fPrev0 = in_pBlock->f38;
    float fStep1 = (in_pBlock->f24 - in_pBlock->f3c) * (1.0f / 256.0f);
    float fPrev1 = in_pBlock->f3c;
    float fStep2 = (in_pBlock->f2c - in_pBlock->f44) * (1.0f / 256.0f);
    float fPrev2 = in_pBlock->f44;

    ProcessRamp(&pIn, &pBuf, fPrev0, fStep0);
    ProcessRamp(&pIn, &pBuf, fPrev1, fStep1);

    fPrev2 *= 0.70710678f;
    fStep2 *= 0.70710678f;
    ProcessLFE(in_pBlock->pIn00, in_pBlock->pIn00 + 0x400, pBuf + 0x400, fPrev2, fStep2);
}
