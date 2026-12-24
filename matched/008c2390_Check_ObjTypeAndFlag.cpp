// STATUS: MATCH
// DOES: [Animation] Tells whether the weapon plays a reload in steps, such as shell by shell.
// NAME: sr::WeaponAnimStateEngine::IsReloadingInSteps
struct TreeNodeObj {
    char IsAncestorOf(int n);
};

struct Q {
    char pad_0[4];
    TreeNodeObj* tree;
};

struct Obj {
    char pad_0[0x34];
    int type34;
    Q* q38;
};

extern int g_treeTarget;

struct Host {
    char pad_0[0x64];
    Obj* obj64;
    char Check_ObjTypeAndFlag();
};

// FUNCTION: 008c2390
char Host::Check_ObjTypeAndFlag() {
    Obj* o = obj64;
    if (o != 0) {
        if ((o->type34 == 0x13 || o->type34 == 0x17) && o->q38 != 0) {
            if (o->q38->tree->IsAncestorOf(g_treeTarget) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
