// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes finished voices from all buses, and destroys the buses that have nothing left to play.
// NAME: Wwise::LEngine_RemoveFinishedBuses

struct PoolEntry {
    char pad0[0x0c];
    int m_0c;
    unsigned long m_10;
    unsigned long m_14;
    int m_18;
};

struct Mgr {
    void Remove(unsigned long* pKey);
};

extern PoolEntry** g_begin;
extern PoolEntry** g_end;
extern Mgr* g_pMgr;
extern void FreeEntriesStateTwo(PoolEntry* p);
extern void DestroyAllNodes(PoolEntry* p);

// FUNCTION: 009ca3a0
void Pool_RemoveFinished() {
    PoolEntry** it = g_begin;
    while (it != g_end) {
        PoolEntry* p = *it;
        FreeEntriesStateTwo(p);
        if (p->m_18 == 1 || p->m_0c != 0) {
            ++it;
        } else {
            g_pMgr->Remove(&p->m_14);
            DestroyAllNodes(p);
            if ((unsigned int)(g_end - g_begin) > 1) {
                *it = g_end[-1];
            }
            --g_end;
        }
    }
}
