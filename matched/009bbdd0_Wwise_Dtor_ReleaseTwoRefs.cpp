// FUNCTION: 0x009bbdd0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Mgr {
    void RemoveByIdLocked(int id);
};

extern Mgr* g_mgr;

struct Obj {
    int pad0[0x2e];
    int ref1;
    int pad1[3];
    int ref2;

    void ReleaseTwoRefs();
};

void Obj::ReleaseTwoRefs() {
    if (ref1) {
        g_mgr->RemoveByIdLocked(ref1);
    }
    if (ref2) {
        g_mgr->RemoveByIdLocked(ref2);
    }
}
