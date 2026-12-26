// STATUS: MATCH
// use-count tie (item/entry/inner callee-saved rotation): type read into a local and tested twice (cl folds the second test) gives pInner one more use
// FUNCTION: 0x00992080
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] For all paused orders that continue a sound (kind 0x5011) and belong to the given target and game object: drops the fade that would resume them.
// NAME: Wwise::AudioMgr_StopResumeFades

template<class T> inline T J_(T x){ return x ? x : x; }
struct Inner {
    char pad[0x10];
    unsigned int m_id10;
    int m_type14;

    void ReleaseIfFlagged();
};

struct Entry {
    int pad0[2];
    Inner* m_pInner;
    char pad1[0x28];
    void* m_p34;
};

struct Node {
    Node* pNext;
    int pad;
    Entry* pEntry;
};

struct AkList {
    Node* m_pFirst;

    struct Iterator {
        Node* pItem;
        Node* pPrev;
        Iterator() {}
        __forceinline Iterator& operator++() {
            pPrev = pItem;
            pItem = pItem->pNext;
            return *this;
        }
        __forceinline Entry* operator*() { return pItem->pEntry; }
    };

    __forceinline Iterator Begin() {
        Iterator it;
        it.pItem = m_pFirst;
        it.pPrev = 0;
        return it;
    }
};

struct AudioMgr {
    char pad[0x38];
    AkList m_list;

    bool Set_ContainsEntry(void* p1, unsigned int id);
    int Audio_ForEachMatching5011(void* p1, void* p2, int p3);
};

int AudioMgr::Audio_ForEachMatching5011(void* p1, void* p2, int p3) {
    AkList::Iterator it = m_list.Begin();
    while (it.pItem != 0) {
        Entry* pEntry = *it;
        Inner* pInner = pEntry->m_pInner;
        if ((!p1 || Set_ContainsEntry(p1, pInner->m_id10)) &&
            (!p2 || pEntry->m_p34 == p2))
        {
            int t = pInner->m_type14;
            if (t == 0x5011 && t == 0x5011) pInner->ReleaseIfFlagged();
        }
        ++it;
    }
    return 1;
}
