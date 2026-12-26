// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes the object follow another group: signs off from the old ones and on to a switch group (0) or a state group (1).
// NAME: Wwise::SwitchListener_SetGroup

struct Obj;

struct Mgr1 {
    void Remove(Obj* p);
    int Add(Obj* p, int a1, int a2);
};

struct Mgr2 {
    void Remove(Obj* p);
    int Add(Obj* p, int a1);
};

extern Mgr1* g_pMgr1;
extern Mgr2* g_pMgr2;

struct Obj {
    int Cleanup_RemoveNodesThenDispatchMode(int a1, int mode);
};

// FUNCTION: 009c5f90
int Obj::Cleanup_RemoveNodesThenDispatchMode(int a1, int mode) {
    int res = 1;
    g_pMgr1->Remove(this);
    g_pMgr2->Remove(this);
    if (a1) {
        switch (mode) {
        case 0:
            res = g_pMgr1->Add(this, a1, 0);
            break;
        case 1:
            res = g_pMgr2->Add(this, a1);
            break;
        default:
            res = 0x1f;
            break;
        }
    }
    return res;
}
