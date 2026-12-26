// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes the settings of an environment effect follow the game parameters given in the list of the environment manager.
// NAME: Wwise::Environment_SubscribeEffect

struct DispatchMgr {
    int Call9a5a20(void* a1, int f04, int f0c, int f08, int f18, int f10, int f14, int z1, int z2);
};
extern DispatchMgr* g_dispatchMgr;

struct Entry1c {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
};

struct EntryArr {
    int f00;
    Entry1c* m_pItems;
    Entry1c* m_pEnd;

    struct Iterator {
        Entry1c* pItem;
        __forceinline Iterator& operator++() { ++pItem; return *this; }
        __forceinline Entry1c& operator*() { return *pItem; }
        __forceinline bool operator!=(const Iterator& r) const { return pItem != r.pItem; }
    };
    __forceinline Iterator Begin() { Iterator it; it.pItem = m_pItems; return it; }
    __forceinline Iterator End() { Iterator it; it.pItem = m_pEnd; return it; }
};

struct Holder50 {
    char pad00[0x24];
    EntryArr m_arr;
    __forceinline EntryArr* GetArr() { return &m_arr; }
};
extern Holder50* g_holder50;

struct Dispatcher {
    int m_f00;

    int DispatchMatchingId(void* a1, int a2);
};

// FUNCTION: 009c16d0
int Dispatcher::DispatchMatchingId(void* a1, int a2) {
    int res = 1;
    if (m_f00 != 0) {
        EntryArr* pArr = g_holder50->GetArr();
        if (pArr != 0) {
            for (EntryArr::Iterator it = pArr->Begin(); it != pArr->End(); ++it) {
                if (a1 && a2 == (*it).f00) {
                    res = g_dispatchMgr->Call9a5a20(a1, (*it).f04, (*it).f0c, (*it).f08, (*it).f18, (*it).f10, (*it).f14, 0, 0);
                }
            }
        }
        return res;
    }
    return 2;
}
