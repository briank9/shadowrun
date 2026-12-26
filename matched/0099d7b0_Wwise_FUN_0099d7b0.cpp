// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099d7b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Empties the list of states of a state group and releases their settings.
// NAME: Wwise::StateMgr_ClearStates

struct Obj {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Release();

    void Helper();
};

struct SubItem {
    unsigned int id;
    Obj* pObj;
    int a, b;
};

struct Entry {
    int pad0[3];
    int m_f0c;
    int pad1;
    SubItem* m_pItems;
    SubItem* m_pEnd;
};

struct Pair {
    unsigned int key;
    Entry* item;
};

struct KeyArray {
    Pair* m_pItems;
    Pair* m_pEnd;

    __forceinline Pair* FindEx(unsigned int key) {
        Pair* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == key)
                break;
            ++it;
        }
        return it;
    }

    __forceinline Entry** Exists(unsigned int key) {
        Pair* it = FindEx(key);
        return (it != m_pEnd) ? &it->item : 0;
    }
};

struct Table {
    int pad[2];
    KeyArray m_map;

    int FUN_0099d7b0(unsigned int key);
};

int Table::FUN_0099d7b0(unsigned int key) {
    Entry* pEntry = *m_map.Exists(key);
    pEntry->m_f0c = 0;
    for (SubItem* it = pEntry->m_pItems; it != pEntry->m_pEnd; ++it) {
        Obj* pObj = it->pObj;
        pObj->Helper();
        pObj->Release();
    }
    pEntry->m_pEnd = pEntry->m_pItems;
    return 1;
}
