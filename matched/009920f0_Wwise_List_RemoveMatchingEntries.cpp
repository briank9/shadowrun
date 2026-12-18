// COMPILER: 1310
// FLAGS: /O2 /Gy

struct MatchItem {
    unsigned long pad0;
    unsigned long pad4;
    unsigned long m_id8;
    char padc[0x24];
    long m_count30;
    unsigned long m_filter34;
};

struct MatchNode {
    MatchNode* pNext;
    unsigned long pad4;
    MatchItem* pItem;
};

struct MatchList {
    char pad0[0x58];
    MatchNode* m_pFirst;
    MatchNode* m_pLast;
    MatchNode* m_pFree;
    long m_uCount;

    bool ContainsAndNotify(unsigned long id, void* pArg);
    void UpdateAndPostEvent(MatchItem* pItem);

    int RemoveMatching(unsigned long filter, void* pArg, bool bForce);
};

// FUNCTION: 009920f0
int MatchList::RemoveMatching(unsigned long filter, void* pArg, bool bForce) {
    MatchNode* pCur = m_pFirst;
    MatchNode* pPrev = 0;
    while (pCur) {
        MatchItem* pItem = pCur->pItem;
        if ((filter == 0 || pItem->m_filter34 == filter) && !ContainsAndNotify(pItem->m_id8, pArg)) {
            if (bForce || pItem->m_count30 == 0) {
                UpdateAndPostEvent(pItem);
                MatchNode* pNext = pCur->pNext;
                if (pCur == m_pFirst) {
                    m_pFirst = pNext;
                } else {
                    pPrev->pNext = pCur->pNext;
                }
                if (pCur == m_pLast) {
                    m_pLast = pPrev;
                }
                pCur->pNext = m_pFree;
                m_pFree = pCur;
                m_uCount--;
                pCur = pNext;
                continue;
            }
            pItem->m_count30--;
        }
        pPrev = pCur;
        pCur = pCur->pNext;
    }
    return 1;
}
