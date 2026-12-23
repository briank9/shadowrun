// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Stream_AdvanceBufferCursor
// DOES: [Audio] Moves a streamed sound source to its next buffer and, at the end of the data, seeks back to the loop start or marks the last buffer.

struct AkAutoStmHeuristics {
    float fThroughput;
    unsigned int uLoopStart;
    unsigned int uLoopEnd;
    unsigned char uMinNumBuffers;
    signed char priority;
    int pad10;
};

struct IAkAutoStream {
    virtual void Destroy() = 0;
    virtual void GetInfo(void*) = 0;
    virtual void GetHeuristics(AkAutoStmHeuristics& out) = 0;       // +0x08
    virtual void SetHeuristics(const AkAutoStmHeuristics& in) = 0;  // +0x0c
    virtual void vf10() = 0; virtual void vf14() = 0; virtual void vf18() = 0;
    virtual void vf1c() = 0; virtual void vf20() = 0;
    virtual int SetPosition(__int64 offset, int moveMethod, __int64* realOffset) = 0; // +0x24
};

struct Stream {
    unsigned char pad00[0x20];
    unsigned short m_loopsLeft;  // +0x20, 1 = last pass
    IAkAutoStream* m_pStream;    // +0x24
    unsigned int m_dataOffset;   // +0x28
    unsigned int m_dataSize;     // +0x2c
    unsigned int m_bufBase;      // +0x30
    unsigned int m_bufCur;       // +0x34
    unsigned int m_bytesLeft;    // +0x38
    bool m_bDone;                // +0x3c
    unsigned int m_pos;          // +0x40
    unsigned int m_prevPos;      // +0x44
    unsigned int m_loopStart;    // +0x48
    unsigned int m_loopEnd;      // +0x4c
    unsigned int m_offset;       // +0x50

    int AdvanceBufferCursor();
};

// FUNCTION: 009d61a0
int Stream::AdvanceBufferCursor() {
    m_prevPos = m_pos;
    m_pos += m_bytesLeft;
    m_bufCur = m_bufBase + m_offset;
    m_bytesLeft -= m_offset;

    unsigned int end = (m_loopsLeft != 1) ? m_loopEnd : m_dataOffset + m_dataSize;

    if (m_pos >= end) {
        m_bytesLeft = m_bytesLeft - m_pos + end;
        if (m_loopsLeft != 1) {
            __int64 realPos;
            __int64 pos = m_loopStart;
            if (m_pStream->SetPosition(pos, 0, &realPos) != 1)
                return 2;
            m_pos = (unsigned int)realPos;
            m_offset = m_loopStart - (unsigned int)realPos;
            if (m_loopsLeft > 0)
                --m_loopsLeft;
            if (m_loopsLeft == 1) {
                AkAutoStmHeuristics heur;
                m_pStream->GetHeuristics(heur);
                heur.uLoopEnd = 0;
                m_pStream->SetHeuristics(heur);
            }
        } else {
            m_bDone = true;
        }
    } else {
        m_offset = 0;
    }
    return 1;
}
