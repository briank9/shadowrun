// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out how long a PCM sound from a file with its repetitions is, in milliseconds; 0 for an endless one.
// NAME: Wwise::SourceStreamPCM_GetDuration_009d67e0
namespace Wwise {

struct StreamFmt {
    unsigned int m_sampleRate; // 0x00
    unsigned int m_flags;      // 0x04
};

struct StreamInfo {
    unsigned char m_pad00[0x20];
    StreamFmt m_fmt; // 0x20
};

struct ParentObj {
    unsigned char m_pad00[0x64];
    StreamInfo* m_pInfo;     // 0x64
    unsigned char m_pad68[0x64];
    unsigned short m_count;  // 0xcc
};

struct StreamPos2 {
    unsigned char m_pad00[0x0c];
    ParentObj* m_pParent;    // 0x0c
    unsigned char m_pad10[0x18];
    unsigned int m_uOffset;  // 0x28
    unsigned char m_pad2c[0x1c];
    unsigned char* m_pBegin; // 0x48
    unsigned char* m_pEnd;   // 0x4c

    int Wwise_FUN_009d67e0();
};

// FUNCTION: 009d67e0
int StreamPos2::Wwise_FUN_009d67e0() {
    ParentObj* pParent = m_pParent;
    StreamFmt* pFmt = &pParent->m_pInfo->m_fmt;
    unsigned short count = pParent->m_count;
    if (count == 0)
        return 0;
    unsigned int bytes = (unsigned int)(m_pEnd - m_pBegin);
    float total = (float)bytes * (float)((int)count - 1) + (float)m_uOffset;
    unsigned int bits = (pFmt->m_flags >> 10) & 0x1f;
    return (int)((total / (float)bits) * 1000.0f / (float)pFmt->m_sampleRate);
}

} // namespace Wwise
