// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a sound with one channel to the pair of channels at offset 0x800 of the mix, with volumes that change evenly over 512 samples.
// NAME: Wwise::Mixer_MonoToLastPair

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
    struct VolPair { float start; float delta; };
    VolPair v[2];
    float* pOut = m_pOutBuf->pOut + 0x800;
    float* pSrc = pIn->pSamples;
    v[0].delta = (pIn->fTarget0 - pIn->fPrev0)  * 0.001953125f;
    v[0].start = pIn->fPrev0;
    v[1].delta = (pIn->fTarget1 - pIn->fPrev1)  * 0.001953125f;
    v[1].start = pIn->fPrev1;
    Accumulate(&pSrc, &pOut, v[0].start, v[0].delta);
    pSrc = pIn->pSamples;
    Accumulate(&pSrc, &pOut, v[1].start, v[1].delta);
}
