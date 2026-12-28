// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out how long an ADPCM sound with its repetitions is, in milliseconds; 0 for an endless one.
// NAME: Wwise::SourceADPCM_GetDuration_009d5f40

struct FormatInfo {
    char pad[0x20];
    unsigned long m_uSampleRate;
};

struct Ctx {
    char pad0[0x64];
    FormatInfo* m_pFmt;
    char pad68[0x64];
    unsigned short m_uLoops;
};

struct SrcBank {
    char pad0[0xc];
    Ctx* m_pCtx;
    char pad10[0x18];
    unsigned long m_uLoopStart;
    unsigned long m_uLoopEnd;
    unsigned long m_uDataSize;
    unsigned long pad34;
    unsigned short m_uSamplesPerBlock;
    unsigned short m_uBlockAlign;

    long GetDuration();
};

// FUNCTION: 009d5f40
long SrcBank::GetDuration() {
    unsigned short uLoops = m_pCtx->m_uLoops;
    if (uLoops == 0) {
        return 0;
    }
    float fBytes = (float)(m_uLoopEnd - m_uLoopStart) * (uLoops - 1) + (float)m_uDataSize;
    return (long)(fBytes / m_uBlockAlign * m_uSamplesPerBlock * 1000.0f / (float)m_pCtx->m_pFmt->m_uSampleRate);
}
