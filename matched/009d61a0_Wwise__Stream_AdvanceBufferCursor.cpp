// STATUS: PARTIAL 24.5%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009d61a0
// NAME: Wwise::Stream_AdvanceBufferCursor

struct StreamReader {
    virtual void vf00();
    virtual void vf04();
    virtual void GetLoopStart(unsigned int* pOut); // +0x08
    virtual void GetLoopEnd(unsigned int* pOut);   // +0x0c
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c(); virtual void vf20();
    virtual int Read(unsigned int size, int a, int b, unsigned char** ppOut); // +0x24
};

struct Stream {
    unsigned char pad00[0x20];
    unsigned short m_loopsLeft; // +0x20
    unsigned short pad22;
    StreamReader* m_pReader;    // +0x24
    unsigned int m_loopStart;   // +0x28
    unsigned int m_loopEnd;     // +0x2c
    unsigned int m_bufBase;     // +0x30
    unsigned int m_bufCur;      // +0x34
    unsigned int m_bytesLeft;   // +0x38
    unsigned char m_bDone;      // +0x3c
    unsigned char pad3d[3];
    unsigned int m_pos;         // +0x40
    unsigned int m_prevPos;     // +0x44
    unsigned int m_chunkSize;   // +0x48
    unsigned int m_endPos;      // +0x4c
    unsigned int m_offset;      // +0x50

    int AdvanceBufferCursor();
};

int Stream::AdvanceBufferCursor() {
    m_prevPos = m_pos;
    m_pos += m_bytesLeft;
    m_bufCur = m_bufBase + m_offset;
    m_bytesLeft -= m_offset;

    unsigned int limit;
    if (m_loopsLeft == 1) {
        limit = m_loopEnd + m_loopStart;
    } else {
        limit = m_endPos;
    }

    if (m_pos < limit) {
        m_offset = 0;
        return 1;
    }

    m_bytesLeft = (m_bytesLeft - m_pos) + limit;
    if (m_loopsLeft == 1) {
        m_bDone = 1;
        return 1;
    }

    unsigned char* pData;
    int res = m_pReader->Read(m_chunkSize, 0, 0, &pData);
    if (res != 1) {
        return 2;
    }

    m_pos = (unsigned int)pData;
    m_offset = m_chunkSize - (unsigned int)pData;
    if (m_loopsLeft > 0) {
        --m_loopsLeft;
    }
    if (m_loopsLeft == 1) {
        unsigned int loopInfo[2];
        m_pReader->GetLoopStart(&loopInfo[0]);
        loopInfo[1] = 0;
        m_pReader->GetLoopEnd(&loopInfo[0]);
    }
    return 1;
}
