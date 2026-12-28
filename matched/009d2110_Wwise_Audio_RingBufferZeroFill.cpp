// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Writes silence into the ring buffer of the output, in one or two parts.
// NAME: Wwise::SinkDirectSound_WriteSilence
extern "C" void* __cdecl memset(void* dst, int val, unsigned int count);

namespace Wwise {

struct RingBuffer {
    unsigned char m_pad0[0x24];
    unsigned int m_uSize;         // 0x24
    unsigned char* m_pBase;       // 0x28
    unsigned char* m_pWrite;      // 0x2c
    unsigned int m_uWriteOffset;  // 0x30
    int m_iContiguous;            // 0x34
    unsigned int m_uAvail;        // 0x38
    unsigned int m_uReadOffset;   // 0x3c
    unsigned int m_f40;           // 0x40
    unsigned short m_uBlockAlign; // 0x44

    void Prepare(unsigned int in_uDwords);
    void Audio_RingBufferZeroFill(int in_iFrames);
};

// FUNCTION: 009d2110
void RingBuffer::Audio_RingBufferZeroFill(int in_iFrames) {
    if (m_uAvail < 0x400)
        return;
    int iTotalBytes = (int)(m_uBlockAlign * in_iFrames);
    Prepare((unsigned int)iTotalBytes >> 2);
    do {
        int iToWrite = m_iContiguous;
        if (iTotalBytes < iToWrite)
            iToWrite = iTotalBytes;
        memset(m_pWrite, 0, iToWrite);
        iTotalBytes -= iToWrite;
        unsigned char* pWrite = m_pWrite + iToWrite;
        m_pWrite = pWrite;
        m_uWriteOffset = (unsigned int)(pWrite - m_pBase);
        if (m_uWriteOffset >= m_uSize) {
            m_uWriteOffset = 0;
            m_pWrite = m_pBase;
        }
        if (m_uWriteOffset >= m_uReadOffset) {
            m_iContiguous = m_uSize - m_uWriteOffset;
        } else {
            m_iContiguous = m_uReadOffset - m_uWriteOffset;
        }
    } while (iTotalBytes > 0);
}

} // namespace Wwise
