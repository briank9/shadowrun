// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the connection of a value of a layer with a game value, and the mark for it when no curve is left.
// NAME: Wwise::Layer_UnsubscribeRTPC

struct Mgr;
extern Mgr* g_pMgr;

struct Obj {
    unsigned char pad00[0x1c];
    unsigned int m_mask;

    void Update();
    int Wwise_FUN_009c05c0(int bit, int a2);
};

struct Mgr {
    int DoAction(Obj* pObj, int bit, int a2, bool* pOut);
};

// FUNCTION: 009c05c0
int Obj::Wwise_FUN_009c05c0(int bit, int a2) {
    bool flag = false;
    int res = g_pMgr->DoAction(this, bit, a2, &flag);
    if (!flag) {
        m_mask &= ~(1u << bit);
    }
    Update();
    return res;
}
