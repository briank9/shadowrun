// STATUS: PARTIAL (9.9%)
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern void* g_195ae2c;
extern void* g_195ae38;
extern int g_1106dd4;

typedef unsigned int uint32;

struct RefObj {
    virtual void v0();
    virtual void v1();
    virtual void Release(); // +0x08
};

struct ObjMgr {
    char pad0[4];
    RefObj* Lookup(uint32 id); // 0x98ca80
};

struct ListNode {
    ListNode* next;
    uint32 id;
};

struct IdList {
    ListNode* head;
    int f04;
    int f08;
    int f0c;
    int f10;
    IdList(int a, int b, int c); // 0x9a04c0
    ~IdList();                   // 0x9a1e80
};

struct Param {
    char pad0[0x34];
    void* target; // +0x34
};

struct Mgr2 {
    void GetList(IdList* out); // 0x9a1e50
};

struct Target {
    void GetList(IdList* out); // 0x9bb640
};

struct Dispatch {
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
    virtual void v34();
    virtual void v38();
    virtual void Handle3C(RefObj* obj, void* target); // +0x3c
    virtual void Handle40(RefObj* obj);               // +0x40
    virtual void Handle44(RefObj* obj, void* target); // +0x44
    virtual void Handle48(RefObj* obj);               // +0x48
    virtual void Handle4C(RefObj* obj);               // +0x4c
    virtual void Handle50(RefObj* obj, void* target); // +0x50
    virtual void Handle54(RefObj* obj);               // +0x54

    int pad04[3];
    uint32 m_id;   // +0x10
    int m_type;    // +0x14

    int DispatchMessage(Param* p);
};

// FUNCTION: 009c7000
int Dispatch::DispatchMessage(Param* p) {
    ObjMgr* mgr = (ObjMgr*)g_195ae2c;
    switch (m_type) {
    case 0x6010:
    case 0x8010:
    case 0xa010:
    case 0xc010:
    case 0xe010: {
        RefObj* o = mgr->Lookup(m_id);
        if (o) {
            Handle40(o);
            o->Release();
        }
        break;
    }
    case 0x6011:
    case 0x8011:
    case 0xa011:
    case 0xc011:
    case 0xe011: {
        RefObj* o = mgr->Lookup(m_id);
        if (o) {
            Handle3C(o, p->target);
            o->Release();
        }
        break;
    }
    case 0x7010:
    case 0x9010:
    case 0xb010:
    case 0xd010:
    case 0xf010: {
        RefObj* o = mgr->Lookup(m_id);
        if (o) {
            Handle48(o);
            o->Release();
        }
        break;
    }
    case 0x7011:
    case 0x9011:
    case 0xb011:
    case 0xd011:
    case 0xf011: {
        RefObj* o = mgr->Lookup(m_id);
        if (o) {
            Handle44(o, p->target);
            o->Release();
        }
        break;
    }
    case 0x7020:
    case 0x9020:
    case 0xb020:
    case 0xd020:
    case 0xf020: {
        IdList list(8, -1, g_1106dd4);
        ((Mgr2*)g_195ae38)->GetList(&list);
        for (ListNode* n = list.head; n; n = n->next) {
            RefObj* o = mgr->Lookup(n->id);
            if (o) {
                Handle4C(o);
                o->Release();
            }
        }
        break;
    }
    case 0x7021:
    case 0x9021:
    case 0xb021:
    case 0xd021:
    case 0xf021: {
        IdList list(8, -1, g_1106dd4);
        ((Target*)p->target)->GetList(&list);
        for (ListNode* n = list.head; n; n = n->next) {
            RefObj* o = mgr->Lookup(n->id);
            if (o) {
                Handle44(o, p->target);
                o->Release();
            }
        }
        break;
    }
    case 0x7040:
    case 0x9040:
    case 0xb040:
    case 0xd040:
    case 0xf040: {
        IdList list(8, -1, g_1106dd4);
        ((Mgr2*)g_195ae38)->GetList(&list);
        for (ListNode* n = list.head; n; n = n->next) {
            RefObj* o = mgr->Lookup(n->id);
            if (o) {
                Handle54(o);
                o->Release();
            }
        }
        break;
    }
    case 0x7041:
    case 0x9041:
    case 0xb041:
    case 0xd041:
    case 0xf041: {
        IdList list(8, -1, g_1106dd4);
        ((Target*)p->target)->GetList(&list);
        for (ListNode* n = list.head; n; n = n->next) {
            RefObj* o = mgr->Lookup(n->id);
            if (o) {
                Handle50(o, p->target);
                o->Release();
            }
        }
        break;
    }
    }
    return 1;
}
