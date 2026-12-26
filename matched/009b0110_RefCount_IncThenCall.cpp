// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores a value under a continuation list as key, or adds a new entry; keys are counted references.
// NAME: Wwise::SwitchCntr_MapSetPlayback
// FUNCTION: 0x009b0110

struct RefObj {
    void AddRef();
    void Release();
};

struct SmartPtr {
    RefObj* m_pT;
    __forceinline SmartPtr(const SmartPtr& other) : m_pT(other.m_pT) {
        if (m_pT) m_pT->AddRef();
    }
    __forceinline ~SmartPtr() {
        if (m_pT) m_pT->Release();
    }
    __forceinline SmartPtr& operator=(const SmartPtr& other) {
        if (other.m_pT) other.m_pT->AddRef();
        if (m_pT) m_pT->Release();
        m_pT = other.m_pT;
        return *this;
    }
    __forceinline bool operator==(const SmartPtr& other) const {
        return m_pT == other.m_pT;
    }
};

struct MapStruct {
    SmartPtr key;
    unsigned long item;
};

struct MapNode {
    MapNode* pNext;
    MapStruct data;
};

struct SmartPtrMap {
    MapNode* m_pFirst;

    MapStruct* AddLast();

    __forceinline unsigned long* Exists(SmartPtr in_key) {
        for (MapNode* p = m_pFirst; p != 0; p = p->pNext) {
            if (p->data.key == in_key) {
                return &p->data.item;
            }
        }
        return 0;
    }

    unsigned long* RefCount_IncThenCall(SmartPtr in_key, unsigned long in_item);
};

unsigned long* SmartPtrMap::RefCount_IncThenCall(SmartPtr in_key, unsigned long in_item) {
    unsigned long* pItem = Exists(in_key);
    if (pItem) {
        *pItem = in_item;
    } else {
        MapStruct* pStruct = AddLast();
        if (pStruct) {
            pStruct->key = in_key;
            pStruct->item = in_item;
            pItem = &pStruct->item;
        }
    }
    return pItem;
}
