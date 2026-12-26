// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00993bb0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets up a linked list with a smallest and a largest number of entries and gets the memory for the smallest number.
// NAME: AkList_Init_00993bb0

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
}
}

struct ListItem {
    ListItem* pNextItem;
    char item[0x14];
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
            ListItem* pItem = m_pvMemStart;
            m_pFree = pItem;
            for (unsigned int i = 0; i < m_ulMinNumListItems; ++i) {
                pItem->pNextItem = pItem + 1;
                pItem = pItem->pNextItem;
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
