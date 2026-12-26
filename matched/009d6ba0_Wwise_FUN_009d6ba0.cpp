// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Skips whole blocks of an ADPCM sound from a file without playing them, with loops; returns 0x11 at the end.
// NAME: Wwise::SourceStreamADPCM_SkipFrames_009d6ba0
// FUNCTION: 009d6ba0

struct StreamObj {
    char pad00[0x20];
    unsigned short m_uLoopCnt;
    char pad22[0x1a];
    unsigned char m_bDone;
    char pad3d[3];
    unsigned int m_uPos;
    unsigned int m_u44;
    unsigned int m_uLoopStart;
    unsigned int m_uEnd;
    unsigned int m_u50;
    unsigned short m_uBlockFrames;
    unsigned short m_uBlockBytes;

    int BaseProcess(unsigned int& rFrames);
    int Process(unsigned int& rFrames);
};

int StreamObj::Process(unsigned int& rFrames) {
    if (m_bDone)
        return BaseProcess(rFrames);

    unsigned int numBlocks = rFrames / m_uBlockFrames;
    rFrames = numBlocks * m_uBlockFrames;
    m_uPos += numBlocks * m_uBlockBytes;

    if (m_uPos >= m_uEnd) {
        unsigned int overBlocks = (m_uPos - m_uEnd) / m_uBlockBytes;
        rFrames -= overBlocks * m_uBlockFrames;
        if (m_uLoopCnt != 1) {
            m_uPos = m_uLoopStart;
            if (m_uLoopCnt > 0) {
                m_uLoopCnt--;
            }
        } else {
            m_bDone = 1;
            return 0x11;
        }
    }
    return 0x2d;
}
