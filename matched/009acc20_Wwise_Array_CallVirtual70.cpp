// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes four values on to all children that are playing (virtual function at 0x70).
// NAME: Wwise::ParentNode_PassFourValuesB
struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void vf70(int a, int b, int c, int d);
    char pad_4[0x14];
    short m_sCount;
};

struct MapItem {
    int key;
    Child* pChild;
};

struct AkMap {
    MapItem* m_pItems;
    MapItem* m_pEnd;
    struct Iterator {
        MapItem* pItem;
        Iterator& operator++() { ++pItem; return *this; }
        bool operator!=(const Iterator& o) const { return pItem != o.pItem; }
        MapItem& operator*() { return *pItem; }
    };
    Iterator Begin() { Iterator it = { m_pItems }; return it; }
    Iterator End() { Iterator it = { m_pEnd }; return it; }
};

struct Obj {
    char pad_0[0xa4];
    AkMap m_children;
    void CallVirtual70(int a, int b, int c, int d);
};

// FUNCTION: 009acc20
void Obj::CallVirtual70(int a, int b, int c, int d) {
    for (AkMap::Iterator it = m_children.Begin(); it != m_children.End(); ++it) {
        if ((*it).pChild->m_sCount != 0) {
            (*it).pChild->vf70(a, b, c, d);
        }
    }
}
