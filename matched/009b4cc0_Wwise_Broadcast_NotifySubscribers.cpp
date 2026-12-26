// STATUS: MATCH
// FUNCTION: 009b4cc0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes four values on to all children that are playing (virtual function at byte offset 0x70).
// NAME: Wwise::ActiveParent_ForwardSlot1C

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
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    virtual void v70(int a1, int a2, int a3, bool a4);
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

    void ForEachVf70Active(int a1, int a2, int a3, bool a4);
};

void Container::ForEachVf70Active(int a1, int a2, int a3, bool a4) {
    for (AkMap::Iterator iter = m_mapChildId.Begin(); iter != m_mapChildId.End(); ++iter) {
        if ((*iter).obj->w18) {
            (*iter).obj->v70(a1, a2, a3, a4);
        }
    }
}
