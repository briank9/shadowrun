// FUNCTION: 009dc240
// COMPILER: 1310
// FLAGS: /O2 /Gy

typedef void* LPCRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection);

namespace AK {
namespace MemoryMgr {
    int Free(long in_poolId, void* in_pMemAddress);
}
}

struct CRITICAL_SECTION_DATA {
    unsigned char data[0x18];
};

struct AkAutoStmHeuristics {
    float fThroughput;
    unsigned long uLoopStart;
    unsigned long uLoopEnd;
    float fMinNumBuffers;
    char priority;
};

struct AkStmBuf {
    void* pData;
    unsigned long uSize;
};

struct CAkDevice {
    unsigned char pad0[0x28];
    CRITICAL_SECTION_DATA m_cs;       // +0x28
    unsigned char pad1[0x34];
    long m_poolId;                    // +0x74

    void Signal();
};

struct CAkAutoStmBase {
    unsigned char pad0[0x38];
    unsigned long m_uFilePosLow;      // +0x38
    unsigned long m_uFilePosHigh;     // +0x3c
    unsigned long m_u40;              // +0x40
    CRITICAL_SECTION_DATA m_cs;       // +0x44
    unsigned char pad1[0x14];
    CAkDevice* m_pDevice;             // +0x70
    unsigned char pad2[0x18];
    char m_priority;                  // +0x8c
    unsigned char pad3[0x1b];
    float m_fThroughput;              // +0xa8
    unsigned long m_uLoopStart;       // +0xac
    unsigned long m_uLoopEnd;         // +0xb0
    float m_fMinNumBuffers;           // +0xb4
    unsigned long m_uBufferedSize;    // +0xb8
    unsigned long m_uActualPos;       // +0xbc
    unsigned long m_uC0;              // +0xc0
    AkStmBuf* m_pBufFirst;            // +0xc4
    AkStmBuf* m_pBufLast;             // +0xc8
    unsigned short m_uLoopBufIdx;     // +0xcc
    unsigned short pad4;
    unsigned long m_uFlags;           // +0xd0

    int SetHeuristics(const AkAutoStmHeuristics& in_heuristics);
};

int CAkAutoStmBase::SetHeuristics(const AkAutoStmHeuristics& in_heuristics) {
    if (in_heuristics.fThroughput < 0.0f || in_heuristics.priority < 0 || in_heuristics.priority > 100) {
        return 0x1f;
    }

    m_fThroughput = in_heuristics.fThroughput;
    m_fMinNumBuffers = in_heuristics.fMinNumBuffers;
    m_priority = in_heuristics.priority;

    if (m_uLoopEnd != in_heuristics.uLoopEnd || m_uLoopStart != in_heuristics.uLoopStart) {
        EnterCriticalSection(&m_cs);
        if (m_uLoopBufIdx != 0xffff) {
            int i = (int)(m_pBufLast - m_pBufFirst) - 1;
            EnterCriticalSection(&m_pDevice->m_cs);
            while (i >= (int)m_uLoopBufIdx) {
                m_uBufferedSize -= m_pBufFirst[i].uSize;
                AK::MemoryMgr::Free(m_pDevice->m_poolId, m_pBufFirst[i].pData);
                AkStmBuf* pEnd = m_pBufLast - 1;
                AkStmBuf* pDst = &m_pBufFirst[i];
                while (pDst < pEnd) {
                    *pDst = *(pDst + 1);
                    pDst++;
                }
                m_pBufLast--;
                i--;
            }
            m_pDevice->Signal();
            LeaveCriticalSection(&m_pDevice->m_cs);

            m_uLoopBufIdx = 0xffff;
            m_uFlags |= 8;
            m_uFilePosLow = m_uActualPos;
            m_uFilePosHigh = 0;
        }
        m_uLoopStart = in_heuristics.uLoopStart;
        m_uLoopEnd = in_heuristics.uLoopEnd;
        LeaveCriticalSection(&m_cs);
    }

    return 1;
}
