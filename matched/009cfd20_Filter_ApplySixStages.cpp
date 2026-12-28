// STATUS: MATCH
// FUNCTION: 009cfd20
// FLAGS: /O2 /Gy
// DOES: [Audio] Mixes one input channel into six output channels, each with its own gliding volume.
// NAME: Wwise::Mixer_MonoToSix
// COMPILER: 1310

struct Pair {
    float a;
    float b;
};

struct Deltas {
    Pair p[6];
    void Curve_ComputeSegmentDeltas(void* pSrc, float fScale);
};

struct InputBuf {
    unsigned long m_0;
    unsigned char pad4[0x1c];
    unsigned char m_20;
};

struct FilterObj {
    unsigned long* m_p0;

    void Mix_AccumulateWeightedBlock(unsigned long* pSrc, unsigned long* pDst, float a, float b);
    void Filter_ApplySixStages(InputBuf* pBuf);
};

void FilterObj::Filter_ApplySixStages(InputBuf* pBuf) {
    unsigned long dst = *m_p0;
    unsigned long src = pBuf->m_0;
    Deltas d;
    d.Curve_ComputeSegmentDeltas(&pBuf->m_20, 1.0f / 512.0f);
    Mix_AccumulateWeightedBlock(&src, &dst, d.p[0].a, d.p[0].b);
    Mix_AccumulateWeightedBlock(&src, &dst, d.p[1].a, d.p[1].b);
    Mix_AccumulateWeightedBlock(&src, &dst, d.p[2].a, d.p[2].b);
    Mix_AccumulateWeightedBlock(&src, &dst, d.p[3].a, d.p[3].b);
    Mix_AccumulateWeightedBlock(&src, &dst, d.p[4].a, d.p[4].b);
    Mix_AccumulateWeightedBlock(&src, &dst, d.p[5].a, d.p[5].b);
}
