// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts all children of a layer container with the same values; stops at the first failure.
// NAME: Wwise::LayerCntr_Play_009b2000
// FUNCTION: 009b2000
struct Child {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual int v14(int a, int b, int c, int d, int e, int f);
};

struct Entry {
    unsigned long key;
    Child* pChild;
};

struct Obj {
    unsigned char pad00[0xa4];
    Entry* m_pBegin; // +0xa4
    Entry* m_pEnd;   // +0xa8

    int Wwise_FUN_009b2000(int a, int b, int c, int d, int e, int f);
};

int Obj::Wwise_FUN_009b2000(int a, int b, int c, int d, int e, int f) {
    int res = 1;
    for (Entry* it = m_pBegin; it != m_pEnd; ++it) {
        res = it->pChild->v14(a, b, c, d, e, f);
        if (res != 1)
            break;
    }
    return res;
}
