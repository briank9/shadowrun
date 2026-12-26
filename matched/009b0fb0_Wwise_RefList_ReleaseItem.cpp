// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b0fb0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one user less for a continuous playback of this container; returns the playback when it was the last one and it shall go on.
// NAME: Wwise::SwitchCntr_ReleasePlayback

struct RefObj {
    void AddRef();
    void Release();
};

struct AkSmartPtr {
    RefObj* m_pT;
    AkSmartPtr(RefObj* p) : m_pT(p) {
        if (m_pT) m_pT->AddRef();
    }
    ~AkSmartPtr() {
        if (m_pT) m_pT->Release();
    }
};

struct MapNode {
    MapNode* pNext;
    RefObj* key;
    unsigned int item;
};

struct RefMap {
    MapNode* m_pFirst;

    unsigned int* Exists(AkSmartPtr in_Key) {
        MapNode* pNode = m_pFirst;
        while (pNode != 0) {
            if (pNode->key == in_Key.m_pT) {
                return &pNode->item;
            }
            pNode = pNode->pNext;
        }
        return 0;
    }

    void Remove(AkSmartPtr in_Key);
};

struct RefListOwner {
    unsigned char pad00[0xbc];
    unsigned char m_bFlagBC;
    unsigned char padBD[0x63];
    RefMap m_map120;

    RefObj* ReleaseItem(RefObj* pItem);
};

RefObj* RefListOwner::ReleaseItem(RefObj* pItem) {
    RefObj* pRet = 0;
    unsigned int* pCount = m_map120.Exists(pItem);
    if (pCount) {
        if (*pCount <= 1) {
            if (!m_bFlagBC) {
                pRet = pItem;
            }
            m_map120.Remove(pItem);
        } else {
            --(*pCount);
        }
    }
    return pRet;
}
