// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009bbe70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the connection between a value of a sound effect of this playing instance and a game value.
// NAME: Wwise::PBI_UnsubscribeFxRTPC

struct Mgr {
    int Remove(int v, int b, int c, int d);
};

extern Mgr* g_pMgr;

struct Obj {
    char pad[0xb4];
    int m_id1;
    int m_v1;
    int pad2[2];
    int m_id2;
    int m_v2;

    int RemoveSlot(int id, int b, int c);
};

int Obj::RemoveSlot(int id, int b, int c) {
    int res = 1;
    if (m_id1 == id) {
        return g_pMgr->Remove(m_v1, b, c, 0);
    }
    if (m_id2 == id) {
        res = g_pMgr->Remove(m_v2, b, c, 0);
    }
    return res;
}
