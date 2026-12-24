// STATUS: MATCH
// DOES: [Audio] Shuts down an object that owns a list: stops its helper, ends, destroys and frees every list entry, and then destroys and frees the object itself.
// FUNCTION: 009c9830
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

    bool IsEmpty() const { return m_ulNumListItems == 0; }
    ListNode* First() { return m_pFirst; }
    void RemoveFirst() { ListNode* p = m_pFirst; if (p) { if (p->pNext == 0) { m_pFirst = 0; m_pLast = 0; } else m_pFirst = p->pNext; --m_ulNumListItems; } }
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

#define AkDelete(pool, p) { if (p) delete p; AK::MemoryMgr::Free(pool, p); }

void __cdecl List_DestroyAllNodes(ListOwner* pOwner) {
    
    pOwner->sub14.Teardown();
    AkListBare& l = pOwner->m_list;
    while (l.m_ulNumListItems != 0) {
        ListNode* pNode = l.m_pFirst;
        if (pNode != 0) {
            if (pNode->pNext == 0) { l.m_pFirst = 0; l.m_pLast = 0; } else l.m_pFirst = pNode->pNext;
            --l.m_ulNumListItems;
        }
        pNode->sub14.TeardownA();
        pNode->sub14.TeardownB();
        AkDelete(g_pool, pNode)
    }
    l.Term();
    AkDelete(g_pool, pOwner)
}

