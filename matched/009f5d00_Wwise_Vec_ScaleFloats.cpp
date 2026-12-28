// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Multiplies the channels of a buffer by a fixed volume.
// NAME: Wwise::EQ_ApplyGain
// FUNCTION: 009f5d00

struct Buf {
    float** m_ppChannels; // 0x00
    int pad04;
    int m_nFrames;        // 0x08
};

struct Dsp {
    int pad00[2];
    unsigned int m_uNumChannels_08; // 0x08
    int pad0c[21];
    unsigned int m_uMap_60[8];      // 0x60..0x7f
    int pad80;
    float m_fGain_84;               // 0x84

    void Vec_ScaleFloats(Buf* pBuf);
};

void Dsp::Vec_ScaleFloats(Buf* pBuf) {
    float fGain = m_fGain_84;
    for (unsigned int i = 0; i < m_uNumChannels_08; ++i) {
        float* p = pBuf->m_ppChannels[m_uMap_60[i]];
        float* pEnd = p + pBuf->m_nFrames;
        for (; p < pEnd; ++p) {
            *p *= fGain;
        }
    }
}
