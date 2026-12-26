// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets up a linked list with a smallest and a largest number of entries and gets the memory for the smallest number.
// NAME: AkList_Init_009af810
// FUNCTION: 009af810

inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

namespace AK {
namespace MemoryMgr {
void* __cdecl Malloc(long poolId, unsigned long size);
}
}

struct Item {
    unsigned long m_0;
    unsigned long m_4;
    Item() : m_0(0) {}
};

struct ListItem {
    ListItem* pNextItem;
    Item item;
};

struct AkList {
    ListItem* m_pFirst;
    ListItem* m_pLast;
    ListItem* m_pFree;
    unsigned long m_ulNumListItems;
    unsigned long m_ulMaxNumListItems;
    unsigned long m_ulMinNumListItems;
    ListItem* m_pvMemStart;
    long m_MemPoolId;

    int Pool_Init_009af810(unsigned long minItems, unsigned long maxItems, long poolId);
};

int AkList::Pool_Init_009af810(unsigned long minItems, unsigned long maxItems, long poolId) {
    int res = 1;
    m_MemPoolId = poolId;
    m_ulNumListItems = 0;
    m_ulMinNumListItems = minItems;
    m_ulMaxNumListItems = maxItems;
    if (minItems > 0) {
        m_pvMemStart = (ListItem*)AK::MemoryMgr::Malloc(poolId, minItems * sizeof(ListItem));
        if (m_pvMemStart != 0) {
            m_pFree = m_pvMemStart;
            ListItem* pItem = m_pvMemStart;
            for (unsigned long i = 0; i < m_ulMinNumListItems; ++i) {
                if ((unsigned long)pItem != (unsigned long)-4) pItem->item.m_0 = 0;
                pItem->pNextItem = pItem + 1;
                pItem = pItem->pNextItem;
            }
            (pItem - 1)->pNextItem = 0;
        } else {
            m_ulMinNumListItems = 0;
            m_ulMaxNumListItems = 0;
            res = 2;
        }
    } else {
        m_pvMemStart = 0;
        m_pFree = 0;
    }
    m_pFirst = 0;
    m_pLast = 0;
    return res;
}
