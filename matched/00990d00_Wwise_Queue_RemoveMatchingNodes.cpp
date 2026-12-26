// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00990d00
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Resumes the paused sound orders of the given target; an order that was paused several times only counts one pause less.
// NAME: Wwise::AudioMgr_ResumePausedActions

struct Inner99 {
    int pad0[3];
    unsigned int m_id0c;
};

struct Entry99 {
    int pad0[2];
    Inner99* pInner;
    char pad0c[0x24];
    int m_count30;
};

struct Node99 {
    Node99* pNext;
    int pad04;
    Entry99* pEntry;
};

struct AkList99 {
    struct IteratorEx {
        Node99* pItem;
        Node99* pPrevItem;
        IteratorEx& operator++() {
            pPrevItem = pItem;
            pItem = pItem->pNext;
            return *this;
        }
    };
    Node99* m_pFirst;
    Node99* m_pLast;
    Node99* m_pFree;
    unsigned int m_uNumItems;

    IteratorEx BeginEx() {
        IteratorEx it;
        it.pItem = m_pFirst;
        it.pPrevItem = 0;
        return it;
    }

    __forceinline void RemoveItem(Node99* pItem, Node99* pPrevItem) {
        if (pItem == m_pFirst)
            m_pFirst = pItem->pNext;
        else
            pPrevItem->pNext = pItem->pNext;
        if (pItem == m_pLast)
            m_pLast = pPrevItem;
        pItem->pNext = m_pFree;
        m_pFree = pItem;
        --m_uNumItems;
    }

    __forceinline IteratorEx Erase(IteratorEx& in_rIter) {
        IteratorEx ret;
        ret.pItem = in_rIter.pItem->pNext;
        ret.pPrevItem = in_rIter.pPrevItem;
        RemoveItem(in_rIter.pItem, in_rIter.pPrevItem);
        return ret;
    }
};

struct Queue99 {
    char pad00[0x58];
    AkList99 m_list;

    void UpdateAndPost(Entry99* e);
    int Queue_RemoveMatchingNodes(unsigned int id);
};

int Queue99::Queue_RemoveMatchingNodes(unsigned int id) {
    AkList99::IteratorEx it = m_list.BeginEx();
    while (it.pItem != 0) {
        Entry99* e = it.pItem->pEntry;
        if (e->pInner->m_id0c == id) {
            if (e->m_count30 == 0) {
                UpdateAndPost(e);
                it = m_list.Erase(it);
                continue;
            } else {
                --e->m_count30;
            }
        }
        ++it;
    }
    return 1;
}
