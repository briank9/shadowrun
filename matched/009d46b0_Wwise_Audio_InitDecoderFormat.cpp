// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Prepares the change of pitch and sample rate: the ratio to 48000 per second and the function for one or two channels; returns 2 for other channel numbers.
// NAME: Wwise::Resampler_Init

typedef void (__cdecl* DecodeFn)();
void __cdecl Audio_InterpolateSamples();
void __cdecl Resample_LinearFloatBuffer();

struct AudioFormat {
    unsigned int uSampleRate;
    unsigned int uFlags;
};

struct Decoder {
    int m_f00;
    DecodeFn m_pfn;
    float m_f08;
    int m_f0c;
    int m_f10;
    int m_f14;
    unsigned int m_f18;

    int Audio_InitDecoderFormat(AudioFormat* pFmt, int a2);
};

// FUNCTION: 009d46b0
int Decoder::Audio_InitDecoderFormat(AudioFormat* pFmt, int a2) {
    m_f00 = a2;
    m_f10 = 0;
    m_f14 = 0;
    m_f08 = (float)pFmt->uSampleRate * (1.0f / 48000.0f);
    unsigned int ch = pFmt->uFlags & 0xf;
    m_f18 = ch;
    if (ch == 1) {
        m_pfn = Audio_InterpolateSamples;
        pFmt->uSampleRate = 48000;
        return 1;
    }
    if (ch == 2) {
        m_pfn = Resample_LinearFloatBuffer;
        pFmt->uSampleRate = 48000;
        return 1;
    }
    return 2;
}
