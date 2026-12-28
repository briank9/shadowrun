// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes three values on to all children that are playing, if wanted only to those without a value of their own.
// NAME: Wwise::Bus_NotifyPlayingChildrenB
struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void vf38(int a, int b, bool c);
    char pad_4[0x10];
    int m_iFlag;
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
    char pad_0[0x68];
    AkMap m_children;
    void ForEachVf38Filtered(int a, int b, bool c);
};

// FUNCTION: 009b4c70
void Obj::ForEachVf38Filtered(int a, int b, bool c) {
    for (AkMap::Iterator it = m_children.Begin(); it != m_children.End(); ++it) {
        if ((!c || (*it).pChild->m_iFlag == 0) && (*it).pChild->m_sCount != 0) {
            (*it).pChild->vf38(a, b, c);
        }
    }
}
