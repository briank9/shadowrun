// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes a layer fade its sounds by another game parameter: signs off from the old one and on to the new one.
// NAME: Wwise::Layer_SetGameParameter
struct BoundMgr {
    void Remove(void* pObj, void* pBound);
    int Add(void* pObj, void* pBound);
};

extern BoundMgr* g_pBoundMgr;

struct Obj {
    char pad_0[0x24];
    void* m_pBound;
    void Refresh_009c0060();
    int SetBoundAndRefresh(void* pBound);
};

// FUNCTION: 009c0220
int Obj::SetBoundAndRefresh(void* pBound) {
    int res = 1;
    if (m_pBound != pBound) {
        if (m_pBound) {
            g_pBoundMgr->Remove(this, m_pBound);
        }
        m_pBound = pBound;
        if (pBound) {
            res = g_pBoundMgr->Add(this, pBound);
            if (res != 1) {
                m_pBound = 0;
            }
        }
        Refresh_009c0060();
    }
    return res;
}
