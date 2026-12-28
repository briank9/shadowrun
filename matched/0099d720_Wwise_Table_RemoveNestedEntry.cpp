// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes a state out of its state group and gives it up; returns 0xf when the group does not have it.
// NAME: Wwise::StateGroup_RemoveState

struct InnerObj {
    virtual void V0();
    virtual void V1();
    virtual void Release();

    void ClearCounter();
};

struct InnerItem {
    unsigned long key;
    InnerObj* pObj;
    unsigned long pad8;
    unsigned long padc;
};

struct InnerMap {
    unsigned long m_ulReserved;
    InnerItem* m_pItems;
    InnerItem* m_pEnd;

    void Erase(unsigned long key);

    InnerObj** Exists(unsigned long key) {
        InnerItem* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == key)
                break;
            ++it;
        }
        return (it != m_pEnd) ? &it->pObj : 0;
    }
};

struct OuterObj {
    char pad0[0xc];
    InnerObj* m_pCurrent;
    InnerMap m_map;
};

struct OuterItem {
    unsigned long key;
    OuterObj* pOuter;
};

struct OuterMap {
    unsigned long pad0;
    unsigned long m_ulReserved;
    OuterItem* m_pItems;
    OuterItem* m_pEnd;

    OuterObj** Exists(unsigned long key) {
        OuterItem* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == key)
                break;
            ++it;
        }
        return (it != m_pEnd) ? &it->pOuter : 0;
    }

    int RemoveNested(unsigned long key1, unsigned long key2);
};

// FUNCTION: 0099d720
int OuterMap::RemoveNested(unsigned long key1, unsigned long key2) {
    OuterObj* pOuter = *Exists(key1);
    InnerObj** ppInner = pOuter->m_map.Exists(key2);
    if (!ppInner) {
        return 0xf;
    }
    InnerObj* pInner = *ppInner;
    if (pOuter->m_pCurrent == pInner) {
        pOuter->m_pCurrent = 0;
    }
    pInner->ClearCounter();
    pInner->Release();
    pOuter->m_map.Erase(key2);
    return 1;
}
