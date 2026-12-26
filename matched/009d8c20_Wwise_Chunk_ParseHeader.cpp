// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Prepares the ADPCM decoder: checks the format, keeps a copy and chooses the function for one or two channels.
// NAME: Wwise::ImaAdpcm_Init
// FUNCTION: 009d8c20
// COMPILER: 1310
unsigned short __cdecl Audio_ComputeBufferSize(unsigned short channels, unsigned short sampleRate);
void fn_9d87c0();
void fn_9d89d0();
struct WaveFormat { unsigned short wFormatTag; unsigned short nChannels; unsigned long nSamplesPerSec; unsigned long nAvgBytesPerSec; unsigned short nBlockAlign; unsigned short wBitsPerSample; };
struct AdpcmFormat { unsigned short wFormatTag; unsigned short nChannels; unsigned long nSamplesPerSec; unsigned long nAvgBytesPerSec; unsigned short nBlockAlign; unsigned short wBitsPerSample; unsigned short cbSize; unsigned short wSamplesPerBlock; };
struct AdpcmCodec {
    AdpcmFormat m_fmt; unsigned long m_14; unsigned long m_18; void (*m_pfn)();
    bool Setup(const AdpcmFormat* f);
};
static __forceinline bool Bad(const AdpcmFormat* f) { return f->wFormatTag != 0x69 || f->cbSize != 2 || f->nChannels < 1 || f->nChannels > 2 || f->wBitsPerSample != 4 || Audio_ComputeBufferSize(f->nChannels, f->wSamplesPerBlock) != f->nBlockAlign; }
bool AdpcmCodec::Setup(const AdpcmFormat* f) {
    if (Bad(f)) return false; m_fmt = *f; if (m_fmt.nChannels == 1) m_pfn = fn_9d87c0; else if (m_fmt.nChannels == 2) m_pfn = fn_9d89d0; m_18 = 0; m_14 = 0; return true;
}
