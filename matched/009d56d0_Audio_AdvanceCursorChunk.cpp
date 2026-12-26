// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Hands out the next part of a plain sound (PCM) in memory, with its markers, and goes back to the start of the loop at the end.
// NAME: Wwise::SourceMemPCM_GetBuffer
// COMPILER: 1310

struct ChunkHdr {
    unsigned long m_uRate;
    unsigned m_b4 : 4; unsigned m_hi : 28;
};

struct SrcData {
    unsigned char pad0[0x64];
    unsigned char* m_pFormat; inline ChunkHdr* Fmt() { return (ChunkHdr*)(m_pFormat + 0x20); }
    unsigned char pad68[0x74];
    unsigned long m_uBase;
};

struct AudioBuf {
    unsigned long m_pData;
    unsigned short m_uChannels;
    unsigned short m_uValidFrames;
    unsigned short m_uMaxFrames;
    unsigned short padA;
    unsigned long padC;
    unsigned long m_uFrameOffset;
    unsigned long pad14;
    unsigned long m_uLoopLength;
    unsigned long m_uRate;
};

struct CursorSrc {
    unsigned char pad0[0xc];
    SrcData* m_pData;
    unsigned char pad10[4];
    unsigned long m_u14;
    unsigned char pad18[4];
    unsigned long m_u1c;
    unsigned short m_uLoops;
    unsigned char pad22;
    unsigned char m_bHasLoop;
    unsigned long m_uPos;
    unsigned long m_uLoopStart;
    unsigned long m_uLoopEnd;
    unsigned long m_uTotalSize;
    unsigned long m_uDataOffset;
    unsigned short m_uBlockAlign;

    void AK_AllocCopy(unsigned long u14, unsigned long u1c, SrcData* pData, AudioBuf* pBuf, unsigned long uFrameOffset);
    int Audio_AdvanceCursorChunk(AudioBuf* pBuf);
};

// FUNCTION: 009d56d0
int CursorSrc::Audio_AdvanceCursorChunk(AudioBuf* pBuf) {
    ChunkHdr& rHdr = *m_pData->Fmt(); ChunkHdr* pHdr = &rHdr;
    { unsigned c = pHdr->m_b4; pBuf->m_uChannels = (unsigned short)(c & 0xf); }
    unsigned long uBase = m_pData->m_uBase;
    if (!uBase) return 2;
    int eRet = 0x2d; unsigned long uBytes = pBuf->m_uMaxFrames * m_uBlockAlign;
    unsigned long uEnd = m_uLoops != 1 ? m_uLoopEnd : m_uDataOffset + m_uTotalSize;
    unsigned long uRem = uEnd - m_uPos;
    if (uBytes > uRem) { uBytes = uRem; pBuf->m_uMaxFrames = (unsigned short)(uRem / m_uBlockAlign); }
    pBuf->m_pData = uBase + m_uPos; pBuf->m_uValidFrames = pBuf->m_uMaxFrames;
    unsigned long uFrameOffset = (m_uPos - m_uDataOffset) / m_uBlockAlign;
    AK_AllocCopy(m_u14, m_u1c, m_pData, pBuf, uFrameOffset);
    if (m_bHasLoop) {
        pBuf->m_uRate = pHdr->m_uRate;
        pBuf->m_uFrameOffset = uFrameOffset;
        pBuf->m_uLoopLength = m_uTotalSize / m_uBlockAlign;
    }
    m_uPos += uBytes;

    if (m_uPos == uEnd) {
        if (m_uLoops != 1) { m_uPos = m_uLoopStart; if (m_uLoops > 0) --m_uLoops; } else eRet = 0x11;
    }
    return eRet;
}
