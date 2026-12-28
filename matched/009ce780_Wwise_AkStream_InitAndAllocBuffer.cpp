// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Prepares the output of a bus for a number of channels: normal volume, no effect, and a buffer of 4096 bytes for each channel.
// NAME: Wwise::Bus_InitMixBuffer
// FUNCTION: 009ce780

extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

namespace AK {
namespace MemoryMgr {
    void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

extern long g_poolId;

struct Sub {
    int Init(int arg);
};

struct AkStream {
    int pad00;
    int m_04;               // 0x04
    int pad08[2];
    Sub m_sub_10;           // 0x10
    int pad14[4];
    void* m_pBuf_24;        // 0x24
    unsigned short m_28;    // 0x28
    unsigned short m_2a;    // 0x2a
    unsigned short m_2c;    // 0x2c
    unsigned short m_2e;    // 0x2e
    int m_30;               // 0x30
    int m_34;               // 0x34
    float m_38;             // 0x38
    int m_3c;               // 0x3c
    int m_40;               // 0x40
    int m_44;               // 0x44
    int m_48;               // 0x48
    int pad4c;
    float m_50;             // 0x50
    float m_54;             // 0x54
    float m_58;             // 0x58
    float m_5c;             // 0x5c
    int m_60;               // 0x60
    short pad64;
    unsigned char m_66;     // 0x66
    unsigned char m_67;     // 0x67
    unsigned char m_68;     // 0x68
    unsigned char pad69[3];
    unsigned int m_6c;      // 0x6c
    int m_70;               // 0x70
    int m_74;               // 0x74

    int AkStream_InitAndAllocBuffer(int in_arg, unsigned char in_uVal);
};

int AkStream::AkStream_InitAndAllocBuffer(int in_arg, unsigned char in_uVal) {
    int eRes = m_sub_10.Init(in_arg);
    m_66 = in_uVal;
    m_04 = 5;
    m_48 = 0;
    m_60 = -1;
    m_50 = 1.0f;
    m_54 = 1.0f;
    m_58 = 1.0f;
    m_5c = 1.0f;
    m_67 = 0;
    m_68 = 0;
    unsigned int uSize = (unsigned int)in_uVal << 12;
    m_6c = uSize;
    m_44 = 0;
    m_70 = -1;
    m_74 = 0;
    m_pBuf_24 = 0;
    m_2a = 0;
    m_2c = 0;
    m_2e = 0;
    m_30 = 0;
    m_34 = -1;
    m_38 = 1.0f;
    m_3c = -1;
    m_40 = 1;
    m_pBuf_24 = AK::MemoryMgr::Malloc(g_poolId, uSize);
    if (!m_pBuf_24) {
        return 0x34;
    }
    m_28 = m_66;
    m_2a = 0;
    m_2c = 0x400;
    memset(m_pBuf_24, 0, m_6c);
    return eRes;
}
