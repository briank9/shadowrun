// STATUS: 29.3% custom call convention 0x9d1fc0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009d2070
// NAME: Wwise::Audio_ProcessSampleBlocks

struct SampleBlock {
    int m_data;             // +0x00
    unsigned short m_ch;    // +0x04
    unsigned short m_frames;// +0x06
};

extern void ConvertFloatToInt16(int dst, int count);

struct Processor {
    char pad00[0x24];
    unsigned int m_bufSize;  // +0x24
    int m_bufStart;          // +0x28
    int m_writePtr;          // +0x2c
    unsigned int m_writeOff; // +0x30
    unsigned int m_freeBytes;// +0x34
    unsigned int m_ready;    // +0x38
    unsigned int m_readOff;  // +0x3c

    void ComputeBounds(int src, int count); // 0x009d1870
    void DestroyBlock(SampleBlock* blk);    // 0x009d17f0
    void Audio_ProcessSampleBlocks(SampleBlock* blk);
};

void Processor::Audio_ProcessSampleBlocks(SampleBlock* blk) {
    if (m_ready < 0x400) {
        return;
    }
    int rem = (int)((unsigned int)blk->m_frames * (unsigned int)blk->m_ch);
    int src = blk->m_data;
    do {
        int avail = (int)(m_freeBytes >> 1);
        if (rem < avail) {
            avail = rem;
        }
        rem -= avail;
        ConvertFloatToInt16(m_writePtr, avail);
        ComputeBounds(src, avail);
        m_writePtr += avail * 2;
        m_writeOff = (unsigned int)(m_writePtr - m_bufStart);
        src += avail * 4;
        if (m_writeOff >= m_bufSize) {
            m_writeOff = 0;
            m_writePtr = m_bufStart;
        }
        if (m_writeOff < m_readOff) {
            m_freeBytes = m_readOff - m_writeOff;
        } else {
            m_freeBytes = m_bufSize - m_writeOff;
        }
    } while (rem > 0);
    DestroyBlock(blk);
}
