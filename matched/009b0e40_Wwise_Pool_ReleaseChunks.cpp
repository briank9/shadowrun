// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b0e40
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the lists of sounds of all switch values of a container.
// NAME: Wwise::SwitchCntr_ClearSwitches

extern long g_defaultPool;

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

struct ChunkNode {
    ChunkNode* pNext;
    int f04;
    int uSize08;
    void* pBuf0c;
    void* pCur10;
};

struct ChunkList {
    ChunkNode* m_pFirst;
    ChunkNode* m_pLast;
    ChunkNode* m_pFree;
    int m_uCount;
    unsigned int m_uCap;

    int RemoveFirst() {
        if (m_pFirst == 0) {
            return 2;
        }
        ChunkNode* p = m_pFirst;
        m_pFirst = p->pNext;
        if (p == m_pLast) {
            m_pLast = 0;
        }
        p->pNext = m_pFree;
        m_pFree = p;
        --m_uCount;
        return 1;
    }

    void RemoveAll() {
        while (RemoveFirst() == 1) {}
    }
};

struct ChunkPool {
    char pad00[0xc0];
    ChunkList m_listC0;

    void Pool_ReleaseChunks();
};

void ChunkPool::Pool_ReleaseChunks() {
    if (m_listC0.m_uCap > 0) {
        for (ChunkNode* p = m_listC0.m_pFirst; p != 0; p = p->pNext) {
            if (p->pBuf0c != 0) {
                p->pCur10 = p->pBuf0c;
                AK::MemoryMgr::Free(g_defaultPool, p->pBuf0c);
                p->pBuf0c = 0;
                p->pCur10 = 0;
                p->uSize08 = 0;
            }
        }
        m_listC0.RemoveAll();
    }
}
