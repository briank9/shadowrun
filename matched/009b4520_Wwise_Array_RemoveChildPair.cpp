// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes a child bus out of the list of this bus and gives up one reference to this bus.
// NAME: Wwise::Bus_RemoveChildBus
struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void vf2c(int a);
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
    char pad_4[0x60];
    AkMap m_children;
    int RemoveChildPair(int id);
};

// FUNCTION: 009b4520
int Obj::RemoveChildPair(int id) {
    Child** ppChild = m_children.Exists(id);
    if (ppChild) {
        (*ppChild)->vf2c(0);
        m_children.Unset(id);
        Release();
    }
    return 1;
}
