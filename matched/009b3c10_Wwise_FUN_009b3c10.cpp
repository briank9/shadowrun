// STATUS: MATCH
// FUNCTION: 009b3c10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Carries out an action for a bus and all its children, except for those on a list.
// NAME: Wwise::Bus_ExecuteActionExcept_009b3c10

struct ActionParams {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    unsigned char f14;
};

struct ChildNode {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int Execute(ActionParams& rParams);
};

struct Entry {
    unsigned int key;
    ChildNode* pNode;
};

struct Map {
    Entry* m_pItems;
    Entry* m_pEnd;
    struct Iterator {
        Entry* pItem;
        bool operator!=(const Iterator& r) const { return pItem != r.pItem; }
        Iterator& operator++() { ++pItem; return *this; }
    };
    Iterator Begin() { Iterator i; i.pItem = m_pItems; return i; }
    Iterator End() { Iterator i; i.pItem = m_pEnd; return i; }
};

struct Node {
    unsigned char pad[0x64];
    Map m_map;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void StopAll(bool bPause);
    bool IsExcluded(unsigned int key, int id);
    int ExecuteAction(ActionParams& rParams);
};

int Node::ExecuteAction(ActionParams& rParams) {
    int eResult = 1;
    if (rParams.f8 == 0) {
        bool bPause = false;
        if (rParams.f0 == 2) bPause = true;
        StopAll(bPause);
    }
    rParams.f14 = 1;
    for (Map::Iterator it = m_map.Begin(); it != m_map.End(); ++it) {
        if (!IsExcluded(it.pItem->key, rParams.f4)) {
            eResult = it.pItem->pNode->Execute(rParams);
            if (eResult != 1) break;
        }
    }
    return eResult;
}
