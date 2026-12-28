// STATUS: MATCH
// FUNCTION: 00a11380
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Multiplies all channels of a buffer by the output volume.
// NAME: Wwise::PeakLimiter_ApplyGain
// COMPILER: 1310

struct AudioBuf {
    float** ppRows;
    unsigned long m_4;
    unsigned long m_8;
};

struct RowScaler {
    unsigned char pad0[0x14];
    float m_14;
    unsigned char pad18[0x8];
    unsigned long m_20;
    unsigned long m_24;
    unsigned long* m_28;

    void Vec_ScaleRows(AudioBuf* pBuf);
};

void RowScaler::Vec_ScaleRows(AudioBuf* pBuf) {
    unsigned long n = m_20;
    float fGain = m_14;
    for (unsigned long i = 0; i < n; ++i) {
        float* p = pBuf->ppRows[m_28[i]];
        float* pEnd = p + pBuf->m_8;
        while (p < pEnd) {
            *p *= fGain;
            ++p;
        }
    }
}
