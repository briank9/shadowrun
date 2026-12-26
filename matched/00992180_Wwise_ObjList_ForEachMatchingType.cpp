// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] For all paused orders that continue a sound (kind 0x5011), except those in the given list: drops the fade that would resume them.
// NAME: Wwise::AudioMgr_StopResumeFadesExcept

struct Inner {
    unsigned char pad00[0x14];
    int type;
    void ReleaseIfFlagged();
};

struct Item {
    unsigned char pad00[0x08];
    Inner* inner;
    unsigned char pad0c[0x28];
    int id;
};

struct Node {
    Node* pNext;
    int pad04;
    Item* pItem;
};

struct ObjMgr {
    unsigned char pad00[0x38];
    Node* pHead;

    bool ContainsAndNotify(Inner* pInner, int a3);
    int ObjList_ForEachMatchingType(int filter, int a2, int a3);
};

// FUNCTION: 00992180
int ObjMgr::ObjList_ForEachMatchingType(int filter, int a2, int a3) {
    for (Node* p = pHead; p != 0; p = p->pNext) {
        Inner* pInner = p->pItem->inner;
        if ((filter == 0 || p->pItem->id == filter) && !ContainsAndNotify(pInner, a2)) {
            if (pInner->type == 0x5011) {
                pInner->ReleaseIfFlagged();
            }
        }
    }
    return 1;
}
