// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Fills a list with the ids of the players in the network match, without spectators.
// NAME: Session_ListActivePlayers

struct ItemId {
    unsigned int lo;
    unsigned int hi;
};

struct Entry {
    char pad0[0x4];
    unsigned char flag4;   // +0x4
    char pad5[0x43];
    ItemId id;             // +0x48
}; // size 0x50

struct Node {
    char pad0[0x50];
    char* obj;             // +0x50
    Node* next;            // +0x54
};

struct ListHdr {
    char pad0[0x54];
    Node* head;            // +0x54
    char pad58[0x08];
    Node sentinel;         // +0x60
};

struct CheckObj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4();
    virtual bool IsExcluded(); // +0xf8
};

struct InfoObj {
    char pad0[0x1b0];
    unsigned char excluded; // +0x1b0
};

struct ManagerA {
    ListHdr* GetList();                 // 0x63d950
    InfoObj* GetInfo(void* key);        // 0x680d90
};

struct ManagerB {
    CheckObj* GetObj(void* key);        // 0x4ec4e0
};

extern ManagerA g_mgrA;         // 0x193e520
extern int g_mode;              // 0x193e588
extern ManagerB* g_mgrB;        // 0x1279074

// FUNCTION: 00754f20
void __stdcall FUN_00754f20(Entry* entries, unsigned int* pCount) {
    unsigned int count = *pCount;
    *pCount = 0;
    for (unsigned int i = 0; i < count; ++i) {
        *(unsigned __int64*)&entries[i].id = 0x8000000000000000ULL;
    }
    if (g_mode == 7) {
        ListHdr* list = g_mgrA.GetList();
        Node* cur = list->head;
        Node* end = &list->sentinel;
        while (cur != end) {
            char* obj = cur->obj;
            cur = cur->next;
            unsigned char excluded = g_mgrA.GetInfo(obj + 0xa8)->excluded;
            char* sub = obj + 0x58;
            CheckObj* chk = g_mgrB->GetObj(sub);
            if (!excluded && chk != 0 && !chk->IsExcluded()) {
                Entry* dst = &entries[*pCount];
                sub = sub ? (sub + 0x48) : 0;
                dst->id = *(ItemId*)sub;
                dst->flag4 = 0;
                ++(*pCount);
            }
        }
    }
}
