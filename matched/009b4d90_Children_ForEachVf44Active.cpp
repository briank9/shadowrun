// STATUS: MATCH
// FUNCTION: 0x009b4d90
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes four values on to all children that are playing (virtual function at 0x44).
// NAME: Wwise::Bus_PassFourValuesA

struct Child {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44(int a1, int a2, int a3, int a4);
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    unsigned short w18;
};

struct Pair {
    int key;
    Child* obj;
};

struct AkMap {
    Pair* m_pItems;
    Pair* m_pEnd;

    struct Iterator {
        Pair* pItem;
        Iterator& operator++() { ++pItem; return *this; }
        bool operator!=(const Iterator& rOp) const { return pItem != rOp.pItem; }
        Pair& operator*() { return *pItem; }
    };

    Iterator Begin() { Iterator it; it.pItem = m_pItems; return it; }
    Iterator End() { Iterator it; it.pItem = m_pEnd; return it; }
};

struct Container {
    char pad[0x68];
    AkMap m_mapChildId;

    void ForEachVf44Active(int a1, int a2, int a3, int a4);
};

void Container::ForEachVf44Active(int a1, int a2, int a3, int a4) {
    for (AkMap::Iterator iter = m_mapChildId.Begin(); iter != m_mapChildId.End(); ++iter) {
        if ((*iter).obj->w18) {
            (*iter).obj->v44(a1, a2, a3, a4);
        }
    }
}
