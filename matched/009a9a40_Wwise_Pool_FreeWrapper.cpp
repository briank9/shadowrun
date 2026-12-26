// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a9a40
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes all entries of an array with their contents and frees its memory.
// NAME: Wwise::ContinuationArray_Term_009a9a40

namespace AK { namespace MemoryMgr {
    long Free(long pool, void* p);
}}

extern long g_pool;

struct Pool {
    int m_f0;
    void* m_pBuf;
    int m_f8;

    void Vec_ClearWithCallback();
    long FreeWrapper();
};

long Pool::FreeWrapper() {
    if (m_pBuf) {
        Vec_ClearWithCallback();
        AK::MemoryMgr::Free(g_pool, m_pBuf);
        m_pBuf = 0;
        m_f8 = 0;
        m_f0 = 0;
    }
    return 1;
}
