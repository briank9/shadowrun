// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Resumes the paused sound orders of a game object, or of all, except those in the given list; orders that were paused several times only count down unless all pauses shall end.
// NAME: Wwise::AudioMgr_ResumePausedExcept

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

struct List {
    MatchNode* head; MatchNode* tail; MatchNode* freeList; long count;
    inline void RemoveItem(MatchNode* pItem, MatchNode* pPrev) {
        if (pItem == head) head = pItem->pNext; else pPrev->pNext = pItem->pNext;
        if (pItem == tail) tail = pPrev;
        pItem->pNext = freeList; freeList = pItem; --count;
    }
    struct It { MatchNode* pItem; MatchNode* pPrev; It() {} It(MatchNode* a, MatchNode* b) : pItem(a), pPrev(b) {} It& operator++() { pPrev = pItem; pItem = pItem->pNext; return *this; } MatchItem*& operator*() { return pItem->pItem; } bool operator!=(MatchNode* o) const { return pItem != o; } };
    It BeginEx() { return It(head, 0); }
    It Erase(const It& it) { It r; r.pItem = it.pItem->pNext; r.pPrev = it.pPrev; RemoveItem(it.pItem, it.pPrev); return r; }
};
struct MatchList {
    char pad0[0x58];
    List l;

    bool ContainsAndNotify(unsigned long id, void* pArg);
    void UpdateAndPostEvent(MatchItem* pItem);

    int RemoveMatching(unsigned long filter, void* pArg, bool bForce);
};

// FUNCTION: 009920f0
int MatchList::RemoveMatching(unsigned long filter, void* pArg, bool bForce) {
    List::It it = l.BeginEx();
    while (it != 0) {
        MatchItem* pItem = *it;
        if ((filter == 0 || pItem->m_filter34 == filter) && !ContainsAndNotify(pItem->m_id8, pArg)) {
            if (bForce || pItem->m_count30 == 0) {
                UpdateAndPostEvent(pItem);
                it = l.Erase(it);
                continue;
            }
            pItem->m_count30--;
        }
        ++it;
    }
    return 1;
}
