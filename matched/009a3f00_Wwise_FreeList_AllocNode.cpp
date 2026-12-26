// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a3f00
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds an empty entry to the end of a linked list, from the reserve or with new memory, and returns its place, or zero when that fails.
// NAME: AkList_AddLast_009a3f00

struct Node {
    Node* pNext;
    int item;
};

struct AkList {
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    unsigned int m_uNumItems;

    bool CanAddOne();
    int* AddLast();
};

int* AkList::AddLast() {
    if (CanAddOne()) {
        if (!m_pLast)
            m_pFirst = m_pFree;
        else
            m_pLast->pNext = m_pFree;
        m_pLast = m_pFree;
        m_pFree = m_pFree->pNext;
        m_pLast->pNext = 0;
        ++m_uNumItems;
        return &m_pLast->item;
    }
    return 0;
}
