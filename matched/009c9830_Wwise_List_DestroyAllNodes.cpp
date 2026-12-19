// STATUS: 47.7%
// FUNCTION: 0x009c9830
// COMPILER: 1310
// FLAGS: /O2 /Gy

namespace AK {
namespace MemoryMgr {
    void __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

extern long g_pool;

struct NodeSub14 {
    void TeardownA();
    void TeardownB();
};

struct ListNode {
    virtual ~ListNode();
    ListNode* pNext;
    unsigned int pad08[3];
    NodeSub14 sub14;
};

struct OwnerSub14 {
    void Teardown();
};

struct AkListBare {
    ListNode* m_pFirst;
    ListNode* m_pLast;
    unsigned int m_ulNumListItems;

    void Term() {
        m_pFirst = 0;
        m_pLast = 0;
        m_ulNumListItems = 0;
    }
};

struct ListOwner {
    virtual ~ListOwner();
    AkListBare m_list;
    unsigned int f10;
    OwnerSub14 sub14;
};

template <class T>
inline void AkDelete(long in_PoolId, T* in_pObject) {
    if (in_pObject) {
        delete in_pObject;
    }
    AK::MemoryMgr::Free(in_PoolId, in_pObject);
}

void __cdecl List_DestroyAllNodes(ListOwner* pOwner) {
    pOwner->sub14.Teardown();
    while (pOwner->m_list.m_ulNumListItems != 0) {
        ListNode* pNode = pOwner->m_list.m_pFirst;
        if (pNode != 0) {
            if (pNode->pNext == 0) {
                pOwner->m_list.m_pFirst = 0;
                pOwner->m_list.m_pLast = 0;
            } else {
                pOwner->m_list.m_pFirst = pNode->pNext;
            }
            --pOwner->m_list.m_ulNumListItems;
        }
        pNode->sub14.TeardownA();
        pNode->sub14.TeardownB();
        AkDelete(g_pool, pNode);
    }
    pOwner->m_list.Term();
    AkDelete(g_pool, pOwner);
}
