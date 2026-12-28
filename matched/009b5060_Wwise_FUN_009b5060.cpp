// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Prepares a list: gets the memory for the first nodes from a pool, creates their data and links them as a reserve; stores the least and largest number of nodes.
// NAME: AkList_InitConstructed_009b5060
// FUNCTION: 009b5060

namespace AK {
namespace MemoryMgr {
void* __cdecl Malloc(long poolId, unsigned long size);
}
}

inline void* __cdecl operator new(unsigned int, void* p) { return p; }

struct SubVtbl {
    virtual void V0();
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
};

struct Item {
    unsigned long m_0;
    SubVtbl sub;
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

    int Wwise_FUN_009b5060(unsigned long minItems, unsigned long maxItems, long poolId);
};

int AkList::Wwise_FUN_009b5060(unsigned long minItems, unsigned long maxItems, long poolId) {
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
                new (&pItem->item) Item();
                pItem->pNextItem = pItem + 1;
                ++pItem;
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
