// STATUS: MATCH
// FUNCTION: 0x00993340
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns a pointer to the next bytes of a sound bank, either from memory or by reading them from the stream.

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
    if (m_bUseStream1c) {
        unsigned int n = in_uSize;
        unsigned int o;
        if (n <= m_uAvail08) {
            char* p = m_pCur04;
            m_pCur04 = p + n;
            m_uAvail08 -= n;
            return p;
        }
        void* pBuf = AK::MemoryMgr::Malloc(g_streamPool, n);
        m_pAlloc14 = pBuf;
        if (ReadBytes(pBuf, n, &o) == 1 && o == n) return m_pAlloc14;
        AK::MemoryMgr::Free(g_streamPool, m_pAlloc14);
        return 0;
    }
    unsigned int avail = m_uAvail08;
    unsigned int k = in_uSize;
    if (k >= avail) k = avail;
    m_uAvail08 = avail - k;
        char* p = m_pMem18;
        m_pMem18 = p + k;
        return p;
}
