// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Prepares a linked list of the sound engine: gets one block for the given number of nodes from a memory pool and strings them together as the reserve; returns 1, or a failure when there is no memory; used by Wwise_Init_ChainSubsystemsAudio.
namespace AK {
namespace MemoryMgr {
void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

namespace Wwise {

struct Node24 {
    Node24* m_pNext;
    int m_pad[5];
};

struct Pool24 {
    Node24* m_f00;
    int m_f04;
    Node24* m_pFreeList;
    int m_f0c;
    unsigned int m_uMax;
    unsigned int m_uCount;
    Node24* m_pBlock;
    long m_poolId;

    int Pool_InitFreeList24(unsigned int in_uCount, unsigned int in_uMax, long in_poolId);
};

// FUNCTION: 009ae7c0
int Pool24::Pool_InitFreeList24(unsigned int in_uCount, unsigned int in_uMax, long in_poolId) {
    int res = 1;
    m_poolId = in_poolId;
    m_f0c = 0;
    m_uCount = in_uCount;
    m_uMax = in_uMax;
    if (in_uCount > 0) {
        m_pBlock = (Node24*)AK::MemoryMgr::Malloc(in_poolId, in_uCount * sizeof(Node24));
        if (m_pBlock) {
            Node24* p = m_pBlock;
            m_pFreeList = p;
            for (unsigned int i = 0; i < m_uCount; ++i) {
                p->m_pNext = p + 1;
                p = p + 1;
            }
            (p - 1)->m_pNext = 0;
        } else {
            m_uCount = 0;
            m_uMax = 0;
            res = 2;
        }
    } else {
        m_pBlock = 0;
        m_pFreeList = 0;
    }
    m_f00 = 0;
    m_f04 = 0;
    return res;
}

} // namespace Wwise
