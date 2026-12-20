// STATUS: 30.2%
// FUNCTION: 0x0099c340
// COMPILER: SP1
// FLAGS: /O2 /Gy

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

struct StateObj {
    virtual void Vf00(unsigned int in_uFlags);
    unsigned char pad04[0x08];
    StateObj* pNext0c;

    void HandleCommand(unsigned int in_uType, unsigned int in_uArg1, unsigned int in_uArg2);
};

extern void __cdecl CleanupStateObj(StateObj* in_pObj);

struct PendingCmd {
    StateObj* pObj00;
    unsigned int uType04;
    unsigned int uArg08;
    unsigned int uArg0c;
};

struct QueueNode {
    QueueNode* pNext;
    PendingCmd item;
};

struct PendingQueue {
    QueueNode* m_pFirst;
    QueueNode* m_pLast;
    QueueNode* m_pFree;
    unsigned int m_uNumItems;
    unsigned int m_uReserved;
    unsigned int m_uMaxItems;
    QueueNode* m_pMem;
    long m_poolId;

    void RemoveFirst() {
        if (m_pFirst) {
            QueueNode* pItem = m_pFirst;
            if (pItem == m_pLast) {
                m_pLast = 0;
            }
            bool b_ = pItem < m_pMem || pItem >= m_pMem + m_uMaxItems; if (b_) {
                m_pFirst = pItem->pNext;
                AK::MemoryMgr::Free(m_poolId, pItem);
            } else {
                QueueNode* pNext = pItem->pNext;
                pItem->pNext = m_pFree;
                m_pFirst = pNext;
                m_pFree = pItem;
            }
            --m_uNumItems;
        }
    }
};

struct ActiveList {
    struct IteratorEx {
        StateObj* pItem;
        StateObj* pPrev;
    };

    StateObj* m_pFirst;
    StateObj* m_pLast;
    unsigned int m_uNumItems;

    IteratorEx FindEx(StateObj* in_pObj) {
        IteratorEx it;
        it.pItem = m_pFirst;
        it.pPrev = 0;
        while (it.pItem != 0) {
            if (it.pItem == in_pObj) {
                break;
            }
            it.pPrev = it.pItem;
            it.pItem = it.pItem->pNext0c;
        }
        return it;
    }

    void Remove(StateObj* in_pObj) {
        IteratorEx it = FindEx(in_pObj);
        if (it.pItem != 0) {
            if (it.pItem == m_pFirst) {
                m_pFirst = it.pItem->pNext0c;
            } else {
                it.pPrev->pNext0c = it.pItem->pNext0c;
            }
            if (it.pItem == m_pLast) {
                m_pLast = it.pPrev;
            }
            --m_uNumItems;
        }
    }
};

extern PendingQueue g_queue;
extern ActiveList g_activeList;
extern long g_poolId;

void __cdecl Audio_FlushPendingPool() {
    while (g_queue.m_uNumItems != 0) {
        PendingCmd& cmd = g_queue.m_pFirst->item;
        cmd.pObj00->HandleCommand(cmd.uType04, cmd.uArg08, cmd.uArg0c);
        if (cmd.uType04 == 4) {
            g_activeList.Remove(cmd.pObj00);
            StateObj* pObj = cmd.pObj00;
            if (pObj) {
                CleanupStateObj(pObj);
                pObj->Vf00(1);
                AK::MemoryMgr::Free(g_poolId, pObj);
            }
        }
        g_queue.RemoveFirst();
    }
}
