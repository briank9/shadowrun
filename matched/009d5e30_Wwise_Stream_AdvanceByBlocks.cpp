// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Moves the place in an ADPCM sound forward by whole blocks without playing, with loops; gives out how many samples were skipped.
// NAME: Wwise::SourceADPCM_SkipFrames
// FUNCTION: 009d5e30

namespace Wwise {

struct Stream {
    unsigned char m_pad00[0x20];
    unsigned short m_uLoopCount;     // +0x20
    unsigned short m_pad22;
    unsigned int m_uCurOffset;       // +0x24
    unsigned int m_uLoopStart;       // +0x28
    unsigned int m_uLoopEnd;         // +0x2c
    unsigned int m_uDataEnd;         // +0x30
    unsigned int m_pad34;
    unsigned short m_uBlockSamples;  // +0x38
    unsigned short m_uBlockBytes;    // +0x3a

    int Stream_AdvanceByBlocks(unsigned int* io_puSamples);
};

int Stream::Stream_AdvanceByBlocks(unsigned int* io_puSamples) {
    int res = 45;
    unsigned int uBlocksLeft = *io_puSamples / m_uBlockSamples;
    unsigned int uAdvanced = 0;

    while (uBlocksLeft != 0) {
        if (m_uLoopCount != 1) {
            unsigned int uRem = (m_uLoopEnd - m_uCurOffset) / m_uBlockBytes;
            if (uBlocksLeft >= uRem) {
                m_uCurOffset = m_uLoopStart;
                uAdvanced += uRem * m_uBlockSamples;
                uBlocksLeft -= uRem;
                if (m_uLoopCount > 0)
                    --m_uLoopCount;
            } else {
                m_uCurOffset += uBlocksLeft * m_uBlockBytes;
                uAdvanced += uBlocksLeft * m_uBlockSamples;
                break;
            }
        } else {
            unsigned int uRem = (m_uDataEnd - m_uCurOffset) / m_uBlockBytes;
            if (uBlocksLeft >= uRem) {
                uBlocksLeft = uRem;
                res = 17;
            }
            m_uCurOffset += uBlocksLeft * m_uBlockBytes;
            uAdvanced += uBlocksLeft * m_uBlockSamples;
            break;
        }
    }

    *io_puSamples = uAdvanced;
    return res;
}

} // namespace Wwise
