// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b5240
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds an empty entry to the end of a linked list, from the reserve or with new memory, and returns its place, or zero when that fails.
// NAME: AkList_AddLast_009b5240

inline void* operator new(unsigned int, void* p) { return p; }

extern void* __cdecl AK_Malloc(int poolId, unsigned int size);

struct SubV {
    virtual void Vf0();
};

struct Item20 {
    int f00;
    SubV sub04;
    int f08;
    int f0c;
    int f10;
};

struct ListNode18 {
    ListNode18* pNext;
    Item20 item;
};

struct AkList2_18 {
    ListNode18* m_pFirst;
    ListNode18* m_pLast;
    ListNode18* m_pFree;
    unsigned int m_uNumItems;
    unsigned int m_uMax;
    int m_pad14;
    int m_pad18;
    int m_poolId;

    __forceinline bool CanAddOneMore() {
        if (m_pFree) return true;
        if (m_uNumItems < m_uMax) {
            ListNode18* pNode = (ListNode18*)AK_Malloc(m_poolId, sizeof(ListNode18));
            if (pNode) {
                new (&pNode->item) Item20();
                pNode->pNext = m_pFree;
                m_pFree = pNode;
                return true;
            }
        }
        return false;
    }

    Item20* Pool_Alloc18();
};

Item20* AkList2_18::Pool_Alloc18() {
    if (CanAddOneMore()) {
        if (!m_pLast) {
            m_pFirst = m_pFree;
        } else {
            m_pLast->pNext = m_pFree;
        }
        m_pLast = m_pFree;
        m_pFree = m_pFree->pNext;
        m_pLast->pNext = 0;
        ++m_uNumItems;
        return &m_pLast->item;
    }
    return 0;
}
