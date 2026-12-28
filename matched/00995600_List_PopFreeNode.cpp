// STATUS: MATCH
// FUNCTION: 0x00995600
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds an empty entry at the end of a list and returns the place for its data, or null.
// NAME: AkList_AddLast_00995600

struct Node {
    Node* pNext;
    int pad;
    int item;
};

struct AkList2 {
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    unsigned int m_ulNumListItems;

    bool CanAddOne();
    int* AddLast();
};

int* AkList2::AddLast() {
    if (CanAddOne()) {
        if (m_pLast == 0) {
            m_pFirst = m_pFree;
        } else {
            m_pLast->pNext = m_pFree;
        }
        m_pLast = m_pFree;
        m_pFree = m_pFree->pNext;
        m_pLast->pNext = 0;
        ++m_ulNumListItems;
        return &m_pLast->item;
    }
    return 0;
}
