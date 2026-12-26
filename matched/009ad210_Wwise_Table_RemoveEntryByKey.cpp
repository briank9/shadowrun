// STATUS: MATCH (from twin 009b46b0)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the child with the given number from a random or sequence container.
// NAME: Wwise::RanSeqCntr_RemoveChild
struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void vf28(int a);
};

struct MapItem {
    int key;
    Child* pChild;
};

struct AkMap {
    unsigned int m_ulReserved;
    MapItem* m_pItems;
    MapItem* m_pEnd;
    Child** Exists(int key) {
        MapItem* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == key) break;
            ++it;
        }
        if (it != m_pEnd) return &it->pChild;
        return 0;
    }
    void Unset(int key);
};

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    char pad_4[0x9c];
    AkMap m_children;
    int RemoveById(int id);
};

// FUNCTION: 009ad210
int Obj::RemoveById(int id) {
    Child** ppChild = m_children.Exists(id);
    if (ppChild) {
        (*ppChild)->vf28(0);
        m_children.Unset(id);
        Release();
    }
    return 1;
}
