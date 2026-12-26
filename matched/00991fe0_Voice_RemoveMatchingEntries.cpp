// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Goes through the paused actions that fit a sound object and a game object: counts their pauses down, and lets those go on that are no longer paused.
// NAME: Wwise::AudioMgr_ResumePausedActions_00991fe0
// FUNCTION: 0x00991fe0

struct Entry {
    unsigned char pad[0x30];
    unsigned long m_u30;
    unsigned long m_u34;
};

struct ListNode {
    ListNode* pNext;
    void* pKey;
    Entry* pEntry;
};

struct VoiceList {
    ListNode* m_pFirst;
    ListNode* m_pLast;
    ListNode* m_pFree;
    unsigned long m_uCount;

    struct IteratorEx {
        ListNode* pItem;
        ListNode* pPrev;
        __forceinline IteratorEx& operator++() {
            pPrev = pItem;
            pItem = pItem->pNext;
            return *this;
        }
    };

    __forceinline void RemoveItem(ListNode* in_pItem, ListNode* in_pPrev) {
        if (in_pItem == m_pFirst) {
            m_pFirst = in_pItem->pNext;
        } else {
            in_pPrev->pNext = in_pItem->pNext;
        }
        if (in_pItem == m_pLast) {
            m_pLast = in_pPrev;
        }
        in_pItem->pNext = m_pFree;
        m_pFree = in_pItem;
        --m_uCount;
    }

    __forceinline IteratorEx Erase(IteratorEx& in_rIter) {
        IteratorEx returnedIt;
        returnedIt.pItem = in_rIter.pItem->pNext;
        returnedIt.pPrev = in_rIter.pPrev;
        RemoveItem(in_rIter.pItem, in_rIter.pPrev);
        return returnedIt;
    }
};

struct VoiceMgr {
    unsigned char pad[0x58];
    VoiceList m_list;

    bool CheckMatch(void*, void*);
    void RemoveEntry(Entry*);

    int Voice_RemoveMatchingEntries(void* in_pKey, unsigned long in_uId, bool in_bForce);
};

int VoiceMgr::Voice_RemoveMatchingEntries(void* in_pKey, unsigned long in_uId, bool in_bForce) {
    VoiceList::IteratorEx it;
    it.pItem = m_list.m_pFirst;
    it.pPrev = 0;
    while (it.pItem) {
        Entry* pEntry = it.pItem->pEntry;
        if ((!in_pKey || CheckMatch(in_pKey, it.pItem->pKey)) && (!in_uId || pEntry->m_u34 == in_uId)) {
            if (!in_bForce && pEntry->m_u30 != 0) {
                --pEntry->m_u30;
                ++it;
            } else {
                RemoveEntry(pEntry);
                it = m_list.Erase(it);
            }
        } else {
            ++it;
        }
    }
    return 1;
}
