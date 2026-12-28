// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes a message on to all children that are playing, if wanted only to those without a value of their own.
// NAME: Wwise::ParentNode_NotifyPlayingChildrenA
struct Msg {
    char pad[8];
    char flag;
};

struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void Notify(Msg* pMsg);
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
    char pad_0[0xa4];
    AkMap m_children;
    void DispatchToSubscribers(Msg* pMsg);
};

// FUNCTION: 009ac940
void Obj::DispatchToSubscribers(Msg* pMsg) {
    for (AkMap::Iterator it = m_children.Begin(); it != m_children.End(); ++it) {
        if ((!pMsg->flag || (*it).pChild->m_iFlag == 0) && (*it).pChild->m_sCount != 0) {
            (*it).pChild->Notify(pMsg);
        }
    }
}
