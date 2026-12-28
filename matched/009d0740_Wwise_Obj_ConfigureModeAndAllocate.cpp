// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Prepares the last mixing step for 1, 2, 6 or 8 speakers: buffer sizes, normal volume and memory.
// NAME: Wwise::FinalMix_Init
// FUNCTION: 009d0740

#include <string.h>

namespace AK {
namespace MemoryMgr {
void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

extern long g_poolId009d0740;

struct Sub009d0740 {
    long Init(long in_uChannelMask);
};

struct BufInfo009d0740 {
    void* pData;
    unsigned short uChannels;
    unsigned short uValidFrames;
    unsigned short uMaxFrames;
    unsigned short uPadA;
    unsigned long uFieldC;
    long iField10;
    float fField14;
    long iField18;
    long iField1C;
};

struct Obj009d0740 {
    unsigned long pad00;
    unsigned long m_uField04;
    unsigned long pad08;
    Sub009d0740 m_sub;
    unsigned char pad10[0x10];
    BufInfo009d0740 m_buf1;
    unsigned char pad40[0x30];
    BufInfo009d0740 m_buf2;
    unsigned long m_uBufSize;
    unsigned long m_uField94;
    unsigned long m_uField98;
    long m_iField9C;
    float m_fA0;
    float m_fA4;
    float m_fA8;
    float m_fAC;
    unsigned long m_uFieldB0;
    unsigned char m_uNumChannels;
    unsigned char m_bFieldB5;
    unsigned char m_bFieldB6;

    long Obj_ConfigureModeAndAllocate(long in_uChannelMask);
};

long Obj009d0740::Obj_ConfigureModeAndAllocate(long in_uChannelMask) {
    long eResult = m_sub.Init(in_uChannelMask);

    switch (in_uChannelMask) {
    case 1:
        m_uNumChannels = 1;
        m_uBufSize = 0x1000;
        break;
    case 3:
        m_uNumChannels = 2;
        m_uBufSize = 0x2000;
        break;
    case 0x3f:
        m_uNumChannels = 6;
        m_uBufSize = 0x6000;
        break;
    case 0x63f:
        m_uNumChannels = 8;
        m_uBufSize = 0x8000;
        break;
    default:
        m_uNumChannels = 6;
        m_uBufSize = 0x6000;
        break;
    }

    m_fA4 = 1.0f;
    m_fA0 = 1.0f;
    m_fA8 = 1.0f;
    m_fAC = 1.0f;
    m_uField94 = 0;
    m_bFieldB5 = 0;
    m_bFieldB6 = 0;
    m_uField98 = 0;
    m_uFieldB0 = 0;
    m_iField9C = -1;
    m_uField04 = 0;

    m_buf1.pData = 0;
    m_buf1.uValidFrames = 0;
    m_buf1.uMaxFrames = 0;
    m_buf1.uPadA = 0;
    m_buf1.uFieldC = 0;
    m_buf1.iField10 = -1;
    m_buf1.fField14 = 1.0f;
    m_buf1.iField18 = -1;
    m_buf1.iField1C = 1;

    m_buf2.pData = 0;
    m_buf2.uValidFrames = 0;
    m_buf2.uMaxFrames = 0;
    m_buf2.uPadA = 0;
    m_buf2.uFieldC = 0;
    m_buf2.iField10 = -1;
    m_buf2.fField14 = 1.0f;
    m_buf2.iField18 = -1;
    m_buf2.iField1C = 1;

    m_buf1.pData = AK::MemoryMgr::Malloc(g_poolId009d0740, m_uBufSize);
    if (!m_buf1.pData) {
        return 0x34;
    }
    m_buf2.pData = AK::MemoryMgr::Malloc(g_poolId009d0740, m_uBufSize);
    if (!m_buf2.pData) {
        return 0x34;
    }

    memset(m_buf1.pData, 0, m_uBufSize);
    memset(m_buf2.pData, 0, m_uBufSize);

    m_buf1.uMaxFrames = 0x400;
    m_buf1.uValidFrames = 0;
    m_buf1.uChannels = m_uNumChannels;
    m_buf2.uMaxFrames = 0x400;
    m_buf2.uValidFrames = 0;

    return eResult;
}
