// STATUS: 28.6%
// FUNCTION: 0x00993340
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

extern long g_streamPool;

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

struct StreamReader {
    int m_00;
    char* m_pCur04;
    unsigned int m_uAvail08;
    int m_0c;
    int m_10;
    void* m_pAlloc14;
    char* m_pMem18;
    int m_bUseStream1c;

    int ReadBytes(void* pDst, unsigned int uSize, unsigned int* pOutRead);
    void* Stream_GetBufferPointer(unsigned int in_uSize);
};

void* StreamReader::Stream_GetBufferPointer(unsigned int in_uSize) {
    if (m_bUseStream1c != 0) {
        if (in_uSize <= m_uAvail08) {
            char* p = m_pCur04;
            m_pCur04 = p + in_uSize;
            m_uAvail08 -= in_uSize;
            return p;
        }
        unsigned int uReq = in_uSize;
        void* pBuf = AK::MemoryMgr::Malloc(g_streamPool, uReq);
        m_pAlloc14 = pBuf;
        if (ReadBytes(pBuf, uReq, &in_uSize) == 1 && in_uSize == uReq) {
            return m_pAlloc14;
        }
        AK::MemoryMgr::Free(g_streamPool, m_pAlloc14);
        return 0;
    }
    if (in_uSize >= m_uAvail08) {
        in_uSize = m_uAvail08;
    }
    m_uAvail08 -= in_uSize;
    char* p = m_pMem18;
    m_pMem18 = p + in_uSize;
    return p;
}
