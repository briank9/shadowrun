// STATUS: MATCH
// DOES: [Audio] Sets up a linked list with its own block of 32-byte nodes: allocates the block and chains the nodes into the free list.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a3e50

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
}
}

inline void* operator new(unsigned int, void* p) { return p; }

struct Item {
    int m_0[4]; struct P { int a, b, c; P() : a(0), b(0), c(0) {} } m_10;
    Item() {}
};

struct ListItem {
    ListItem* pNextItem;
    Item item;
};

struct AkList {
    ListItem* m_pFirst;
    ListItem* m_pLast;
    ListItem* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMaxNumListItems;
    unsigned int m_ulMinNumListItems;
    ListItem* m_pvMemStart;
    long m_MemPoolId;

    int Init(unsigned int in_ulMinNumListItems, unsigned int in_ulMaxNumListItems, long in_MemPoolId);
};

int AkList::Init(unsigned int in_ulMinNumListItems, unsigned int in_ulMaxNumListItems, long in_MemPoolId) {
    int eResult = 1;
    m_MemPoolId = in_MemPoolId;
    m_ulNumListItems = 0;
    m_ulMinNumListItems = in_ulMinNumListItems;
    m_ulMaxNumListItems = in_ulMaxNumListItems;
    if (m_ulMinNumListItems > 0) {
        m_pvMemStart = (ListItem*)AK::MemoryMgr::Malloc(m_MemPoolId, sizeof(ListItem) * m_ulMinNumListItems);
        if (m_pvMemStart != 0) {
            m_pFree = m_pvMemStart;
            ListItem* pItem = m_pvMemStart;
            for (unsigned int i = 0; i < m_ulMinNumListItems; ++i) {
                new (&pItem->item) Item;
                pItem->pNextItem = pItem + 1; ++pItem;
            }
            (pItem - 1)->pNextItem = 0;
        } else {
            m_ulMinNumListItems = 0;
            m_ulMaxNumListItems = 0;
            eResult = 2;
        }
    } else {
        m_pvMemStart = 0;
        m_pFree = 0;
    }
    m_pFirst = 0;
    m_pLast = 0;
    return eResult;
}
