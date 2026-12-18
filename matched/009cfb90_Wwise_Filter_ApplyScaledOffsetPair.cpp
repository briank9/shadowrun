// COMPILER: 1310
// FLAGS: /O2 /Gy

struct MixInput {
    float* pSamples;
    char pad4[0x1c];
    float fTarget0;
    char pad24[0x8];
    float fTarget1;
    char pad30[0x8];
    float fPrev0;
    char pad3c[0x8];
    float fPrev1;
};

struct OutBuf {
    float* pOut;
};

struct Mixer {
    OutBuf* m_pOutBuf;

    void Accumulate(float** ppIn, float** ppOut, float startVol, float delta);
    void ApplyScaledOffsetPair(MixInput* pIn);
};

// FUNCTION: 009cfb90
void Mixer::ApplyScaledOffsetPair(MixInput* pIn) {
    float start0 = pIn->fPrev0;
    float delta0 = (pIn->fTarget0 - start0) / 512.0f;
    float* pOut = m_pOutBuf->pOut + 0x800;
    float start1 = pIn->fPrev1;
    float delta1 = (pIn->fTarget1 - start1) / 512.0f;
    float* pSrc = pIn->pSamples;
    Accumulate(&pSrc, &pOut, start0, delta0);
    pSrc = pIn->pSamples;
    Accumulate(&pSrc, &pOut, start1, delta1);
}
