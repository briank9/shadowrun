// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] For all sounds in a list: removes their waiting actions, stops them and gives up the reference; then frees the list.
// NAME: Wwise::Bank_StopAndReleaseSounds_00997520

extern long g_pool;
int __cdecl AK_Free(long pool, void* p);

struct EventMgr {
    void RemoveMatching(int id, int flag);
};
extern EventMgr* g_eventMgr;

struct Item {
    virtual void V0();
    virtual void V4();
    virtual void Release();
    int pad04;
    int pad08;
    int m_id;
    void Call9aa560(int flag);
};

struct ItemArray {
    unsigned int m_ulReserved;
    Item** m_pItems;
    Item** m_pEnd;

    struct Iterator {
        Item** pItem;
        __forceinline Iterator& operator++() { ++pItem; return *this; }
        __forceinline Item*& operator*() { return *pItem; }
        __forceinline bool operator!=(const Iterator& r) const { return pItem != r.pItem; }
    };

    __forceinline Iterator Begin() { Iterator it; it.pItem = m_pItems; return it; }
    __forceinline Iterator End() { Iterator it; it.pItem = m_pEnd; return it; }

    __forceinline void RemoveAll() {
        m_pEnd = m_pItems;
    }

    __forceinline void Term() {
        if (m_pItems) {
            RemoveAll();
            AK_Free(g_pool, m_pItems);
            m_pItems = 0;
            m_pEnd = 0;
            m_ulReserved = 0;
        }
    }
};

struct Owner {
    char pad[0x38];
    ItemArray m_arr;

    void ReleaseObjectsAndFree();
};

// FUNCTION: 00997520
void Owner::ReleaseObjectsAndFree() {
    for (ItemArray::Iterator it = m_arr.Begin(); it != m_arr.End(); ++it) {
        Item* p = *it;
        g_eventMgr->RemoveMatching(p->m_id, 0);
        p->Call9aa560(0);
        p->Release();
    }
    m_arr.Term();
}
