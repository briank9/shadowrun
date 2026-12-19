// STATUS: 6%
// FUNCTION: 0x009b3e40
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct TransMgr {
    void SetValue(void* pTrans, int type, float val, int a, int b);
};

extern TransMgr* g_pTransMgr;

struct VolItem {
    unsigned int pad00[2];
    void* pTrans08;
    float fVol0c;
};

struct MapNode {
    MapNode* pNext;
    int key;
    VolItem item;
};

struct AudioNode {
    unsigned char pad00[0x98];
    MapNode* m_pFirst98;

    void InvokeVirtual30(float delta, int a, int b);
    int SetNodeVolumeById(int id);
};

int AudioNode::SetNodeVolumeById(int id) {
    MapNode* p = m_pFirst98;
    while (p != 0) {
        if (p->key == id) {
            VolItem* pItem = &p->item;
            if (pItem != 0) {
                float fTarget = pItem->fVol0c;
                if (pItem->pTrans08 != 0) {
                    g_pTransMgr->SetValue(pItem->pTrans08, 0x10000, fTarget, 0, 1);
                }
                if (pItem->pTrans08 == 0) {
                    float fOld = pItem->fVol0c;
                    pItem->fVol0c = fTarget;
                    InvokeVirtual30(fTarget - fOld, 0, 0);
                }
            }
            return 1;
        }
        p = p->pNext;
    }
    return 1;
}
