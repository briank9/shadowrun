// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the playing time of a sound source in milliseconds, including its loops.
struct FormatInfo { char pad[0x20]; unsigned long m_uSampleRate; };
struct Ctx { char pad0[0x64]; FormatInfo* m_pFmt; char pad68[0x64]; unsigned short m_uLoops; };
struct SrcFile {
    char pad0[0xc];
    Ctx* m_pCtx;
    char pad10[0x18];
    unsigned long m_uDataSize;
    char pad2c[0x1c];
    unsigned long m_uLoopStart;
    unsigned long m_uLoopEnd;
    unsigned long pad50;
    unsigned short m_uSamplesPerBlock;
    unsigned short m_uBlockAlign;
    long GetDuration();
};
#define BYTES ((float)(m_uLoopEnd - m_uLoopStart) * (uLoops - 1) + (float)m_uDataSize)
// FUNCTION: 009d6e00
long SrcFile::GetDuration() {
    unsigned short uLoops = m_pCtx->m_uLoops;
    if (uLoops == 0) return 0;
    float f = BYTES; f /= m_uBlockAlign; f *= m_uSamplesPerBlock; f = f * 1000.0f / (float)m_pCtx->m_pFmt->m_uSampleRate; return (long)f;
}
