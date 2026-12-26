// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Chooses the function that converts samples with 8 or 16 bits, one or two channels, to decimal numbers; can also join two channels to one.
// NAME: Wwise::ConvertNode_SelectFunction
// FILLER: The comparison with _ReadWriteBarrier() in both branches makes no code; it only selects the registers of the channel update.
// FUNCTION: 009d3830
// COMPILER: 1310
void Audio_DecodeU8ToFloat();
void Decode_Byte8ToFloat();
void Decode_Snorm8Row();
void Audio_UnpackS16ToFloat();
void Vertex_UnpackShortsToFloats();
void Decode_ShortsToFloats();
struct AudioFormat {
    unsigned long uSampleRate;
    unsigned long uNumChannels : 4;
    unsigned long uBitsPerSample : 6;
    unsigned long uBlockAlign : 5;
    unsigned long uUnk : 2;
    unsigned long uTypeID : 2;
    unsigned long uInterleaveID : 2;
    unsigned long uRest : 11;
    unsigned long Bits() const { return uBitsPerSample; }
    void Set1(unsigned long c) { uNumChannels = c; }
    unsigned long Ch() const { return uNumChannels; }
    void Set(unsigned long c, unsigned long b, unsigned long t, unsigned long i) { uNumChannels = c; uBlockAlign = b; uTypeID = t; uInterleaveID = i; }
    void Set2(unsigned long b, unsigned long t, unsigned long i) { uBlockAlign = b; uTypeID = t; uInterleaveID = i; }
};
struct FormatConverter {
    void (*m_pfn)();
    unsigned long m_uInChannels;
    unsigned long m_uOutChannels;
    int SelectHandler(AudioFormat* io_pFormat, bool in_bMono);
};
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
int FormatConverter::SelectHandler(AudioFormat* f, bool mono) {
    m_uInChannels = f->uNumChannels;
    unsigned long b = f->uBitsPerSample; m_uOutChannels = m_uInChannels;
    if (b == 8) {
        if (m_uInChannels == 1) m_pfn = Audio_DecodeU8ToFloat;
        else if (mono) { m_pfn = Decode_Snorm8Row; m_uOutChannels = 1; }
        else m_pfn = Decode_Byte8ToFloat;
    } else {
        if (m_uInChannels == 1) m_pfn = Audio_UnpackS16ToFloat;
        else if (mono) { m_pfn = Decode_ShortsToFloats; m_uOutChannels = 1; }
        else m_pfn = Vertex_UnpackShortsToFloats;
    }
    unsigned long c = m_uOutChannels; if ((int)(c) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); f->uNumChannels = c; unsigned long ba = m_uOutChannels * 4; f->uTypeID = 1; f->uInterleaveID = 1; f->uBlockAlign = ba; // FILLER: see the header
    return 1;
}
