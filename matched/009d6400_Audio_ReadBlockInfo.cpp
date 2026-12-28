// STATUS: MATCH
// FUNCTION: 009d6400
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives out the next samples of a PCM sound from a file: gets a new piece of the stream when needed (0x2e when it is not there yet), and handles loops and the end.
// NAME: Wwise::SourceStreamPCM_GetBuffer
// COMPILER: 1310

struct Heuristics {
    unsigned char data[0x10];
    unsigned char m_bPri;
};

struct IAutoStream {
    virtual void V0();
    virtual void V4();
    virtual void GetHeuristics(Heuristics* pOut);
    virtual void SetHeuristics(Heuristics* pIn);
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual int GetBuffer(void** ppBuf, unsigned long* pSize, int bBlock);
};

struct ChunkHdr {
    unsigned long m_uRate;
    unsigned long m_uBits;
};

struct SrcData {
    unsigned char pad0[0x64];
    unsigned char* m_pFormat;
    unsigned char pad68[0x48];
    unsigned char m_bPri;
};

struct AudioBuf {
    void* m_pData;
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

struct StreamSrc {
    unsigned char pad0[0xc];
    SrcData* m_pData;
    unsigned char pad10[4];
    unsigned long m_u14;
    unsigned char pad18[4];
    unsigned long m_u1c;
    unsigned char pad20[3];
    unsigned char m_bHasLoop;
    IAutoStream* m_pStream;
    unsigned long m_uTotalSize;
    unsigned char pad2c[4];
    void* m_pBuf;
    void* m_pCur;
    unsigned long m_uAvail;
    unsigned char m_bEof;
    unsigned char pad3d[7];
    unsigned long m_uPos;

    int Stream_AdvanceBufferCursor();
    void AK_AllocCopy(unsigned long u14, unsigned long u1c, SrcData* pData, AudioBuf* pBuf, unsigned long uFrameOffset);
    int Audio_ReadBlockInfo(AudioBuf* pBuf);
};

int StreamSrc::Audio_ReadBlockInfo(AudioBuf* pBuf) {
    int eRes = 0x2d;
    if (m_uAvail == 0 && !m_bEof) {
        Heuristics h;
        m_pStream->GetHeuristics(&h);
        h.m_bPri = m_pData->m_bPri;
        m_pStream->SetHeuristics(&h);

        int eGet = m_pStream->GetBuffer(&m_pBuf, &m_uAvail, 0);
        if (eGet == 0x2e) {
            return eGet;
        }
        if (eGet == 2) {
            return 2;
        }
        if (m_uAvail != 0) {
            if (Stream_AdvanceBufferCursor() != 1) {
                return 2;
            }
        } else {
            if (!m_bEof) {
                return 2;
            }
        }
    }

    ChunkHdr* pHdr = (ChunkHdr*)(m_pData->m_pFormat + 0x20);
    unsigned short uBlockAlign = (unsigned short)((pHdr->m_uBits >> 10) & 0x1f);
    unsigned long uFrames = m_uAvail / uBlockAlign;

    if (m_bEof && uFrames <= pBuf->m_uMaxFrames) {
        eRes = 0x11;
    }
    if (m_uAvail == 0 && eRes != 0x11) {
        return 2;
    }

    if (pBuf->m_uMaxFrames < uFrames) {
        uFrames = pBuf->m_uMaxFrames;
    }

    pBuf->m_uMaxFrames = (unsigned short)uFrames;
    pBuf->m_uChannels = (unsigned short)(pHdr->m_uBits & 0xf);
    pBuf->m_uValidFrames = (unsigned short)uFrames;
    pBuf->m_pData = m_pCur;

    unsigned long uFrameOffset = m_uPos / uBlockAlign;
    AK_AllocCopy(m_u14, m_u1c, m_pData, pBuf, uFrameOffset);

    if (m_bHasLoop) {
        pBuf->m_uRate = pHdr->m_uRate;
        pBuf->m_uFrameOffset = uFrameOffset;
        pBuf->m_uLoopLength = m_uTotalSize / uBlockAlign;
    }

    m_uPos += pBuf->m_uValidFrames * uBlockAlign;
    return eRes;
}
