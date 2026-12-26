// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a87f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes over the movement path of another sound with its owner and counts one user more.
// NAME: Wwise::PathInfo_Copy

struct Mgr {
    void Inc(int a);
};

extern Mgr* g_mgr;

struct Pair {
    int a;
    int b;
};

struct Obj {
    int pad[0x10];
    int ma; // +0x40
    int mb; // +0x44

    void Assign(Pair* p);
};

void Obj::Assign(Pair* p) {
    ma = 0;
    mb = -1;
    if (p->a) {
        g_mgr->Inc(p->a);
    }
    ma = p->a;
    mb = p->b;
}
