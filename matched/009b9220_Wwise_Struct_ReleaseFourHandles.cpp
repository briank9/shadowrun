// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Marks the four running fades of a sound object (volume, pitch, LFE, low-pass) as finished and forgets them.
// NAME: Wwise::Node_EndStateFades

struct TransMgr {
    void Remove(void* p);
};

extern TransMgr* g_pTransMgr;

struct Info {
    char pad[0x14];
    void* h14;
    void* h18;
    void* h1c;
    void* h20;
};

struct Obj {
    char pad[0x20];
    Info* m_pInfo;
    void ReleaseFourHandles();
};

// FUNCTION: 009b9220
void Obj::ReleaseFourHandles() {
    if (m_pInfo) {
        if (m_pInfo->h14) {
            g_pTransMgr->Remove(m_pInfo->h14);
            m_pInfo->h14 = 0;
        }
        if (m_pInfo->h18) {
            g_pTransMgr->Remove(m_pInfo->h18);
            m_pInfo->h18 = 0;
        }
        if (m_pInfo->h20) {
            g_pTransMgr->Remove(m_pInfo->h20);
            m_pInfo->h20 = 0;
        }
        if (m_pInfo->h1c) {
            g_pTransMgr->Remove(m_pInfo->h1c);
            m_pInfo->h1c = 0;
        }
    }
}
