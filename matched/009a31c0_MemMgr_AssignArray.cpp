// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Replaces the points of a curve (12 bytes each) by a copy of the given ones and stores how it is scaled.
// NAME: Wwise::Curve_SetPoints
// FUNCTION: 0x009a31c0

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)

enum AKRESULT {
    AK_Success = 1,
    AK_InvalidParameter = 0x1f,
    AK_InsufficientMemory = 0x34
};

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
    AKRESULT __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_DefaultPoolId;

struct Curve {
    void* m_pData;
    unsigned long m_uCount;
    unsigned long m_u8;

    AKRESULT MemMgr_AssignArray(void* in_pSrc, unsigned long in_uCount, unsigned long in_u8);
};

AKRESULT Curve::MemMgr_AssignArray(void* in_pSrc, unsigned long in_uCount, unsigned long in_u8) {
    AKRESULT eResult = AK_InvalidParameter;
    if (m_pData) {
        AK::MemoryMgr::Free(g_DefaultPoolId, m_pData);
        m_pData = 0;
    }
    m_uCount = 0;
    m_u8 = 0;
    if (in_pSrc && in_uCount) {
        unsigned long uSize = in_uCount * 12;
        m_pData = AK::MemoryMgr::Malloc(g_DefaultPoolId, uSize);
        if (m_pData) {
            memcpy(m_pData, in_pSrc, uSize);
            m_uCount = in_uCount;
            m_u8 = in_u8;
            eResult = AK_Success;
        } else {
            m_uCount = 0;
            eResult = AK_InsufficientMemory;
        }
    }
    return eResult;
}
