// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a4010
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets up a linked list with a smallest and a largest number of entries and gets the memory for the smallest number.
// NAME: AkList_Init_009a4010

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
}
}

struct SubListA {
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    SubListA() : m_00(0), m_04(0), m_08(0) {}
};

struct SubListB {
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    int m_10;
    SubListB() : m_00(0), m_04(0), m_08(0), m_10(-1) {}
};

struct ListItemData {
    unsigned int m_00;
    unsigned int m_04;
    SubListA m_sub08;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
    SubListB m_sub20;

    ListItemData() {}
};

inline void* operator new(unsigned int, ListItemData* p) { return p; }

struct ListItem {
    ListItem* pNextItem;
    ListItemData Item;
};

struct AkList {
    ListItem* m_pFirst;
    ListItem* m_pLast;
    ListItem* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMaxNumListItems;
    unsigned int m_ulMinNumListItems;
    void* m_pvMemStart;
    long m_MemPoolId;

    int Init(unsigned int in_ulMinNumListItems, unsigned int in_ulMaxNumListItems, long in_MemPoolId);
};

int AkList::Init(unsigned int in_ulMinNumListItems, unsigned int in_ulMaxNumListItems, long in_MemPoolId) {
    int eResult = 1;
    m_MemPoolId = in_MemPoolId;
    m_ulNumListItems = 0;
    m_ulMinNumListItems = in_ulMinNumListItems;
    m_ulMaxNumListItems = in_ulMaxNumListItems;
    if (in_ulMinNumListItems > 0) {
        m_pvMemStart = AK::MemoryMgr::Malloc(in_MemPoolId, in_ulMinNumListItems * sizeof(ListItem));
        if (m_pvMemStart != 0) {
            m_pFree = (ListItem*)m_pvMemStart;
            ListItem* pCurr = m_pFree;
            for (unsigned int i = 0; i < m_ulMinNumListItems; ++i) {
                new (&pCurr->Item) ListItemData();
                pCurr->pNextItem = pCurr + 1;
                ++pCurr;
            }
            (pCurr - 1)->pNextItem = 0;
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
