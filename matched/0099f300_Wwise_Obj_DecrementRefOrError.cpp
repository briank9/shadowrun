// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099f300
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes a user off a movement path and removes the path when nobody uses it any more.
// NAME: Wwise::PathMgr_RemovePathUser

struct List {
    int d;
    int Remove(int val);
};

struct Item {
    int pad[9];
    List m_list;
    int pad2[2];
    unsigned char m_bFlag;
    unsigned char m_cRef;
};

struct Manager {
    int RemoveItem(Item* pItem);
    int Remove(Item* pItem, int val);
};

int Manager::Remove(Item* pItem, int val) {
    int eResult = 0x29;
    if (pItem->m_list.Remove(val) == 1) {
        --pItem->m_cRef;
        if (!pItem->m_bFlag && pItem->m_cRef == 0)
            eResult = RemoveItem(pItem);
        else
            eResult = 1;
    }
    return eResult;
}
