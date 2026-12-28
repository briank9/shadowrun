// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stops lowering another bus and takes it off the list; always returns 1.
// FUNCTION: 009b5720
// NAME: Wwise::Bus_RemoveDuckingTarget_009b5720

extern char* g_mgr;

struct TargetObj {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    void DoAction(int a, int b, int c);
};

struct MgrSub {
    TargetObj* Lookup(int key);
};

struct Item {
    int m_pad00;
    int m_pad04;
    int m_pad08;
    int m_val; // +0x0c (i.e. node + 0x14)
};

struct Node {
    Node* m_next; // +0x00
    int m_key;    // +0x04
    Item m_item;  // +0x08
};

struct List {
    Node* m_pFirst;
    void RemoveByKey(int key);
    Item* Find(int key) {
        for (Node* p = m_pFirst; p != 0; p = p->m_next) {
            if (p->m_key == key) {
                return &p->m_item;
            }
        }
        return 0;
    }
};

struct Owner {
    char m_pad00[0x0c];
    int m_id;     // +0x0c
    char m_pad10[0x68];
    List m_list;  // +0x78

    int FUN_009b5720(int key);
};

int Owner::FUN_009b5720(int key) {
    Item* pItem = m_list.Find(key);
    if (pItem) {
        TargetObj* pObj = ((MgrSub*)(g_mgr + 4))->Lookup(key);
        if (pObj) {
            pObj->DoAction(m_id, 0, pItem->m_val);
            pObj->vf08();
        }
    }
    m_list.RemoveByKey(key);
    return 1;
}
