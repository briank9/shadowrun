// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes one point of the sound path (place and time), under the lock of the 3D settings; returns 0x1f for a point that does not exist.
// NAME: Wwise::Positioning_SetPathPoint
// FUNCTION: 0x009c6d60

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
}

extern unsigned char g_lock[0x18];

struct Entry16 {
    int a;
    int b;
    int c;
    int d;
};

struct Row8 {
    Entry16* pItems;
    int count;
};

struct TableObj {
    unsigned char pad00[0x6c];
    void* m_p6c;
    int m_u70;
    Row8* m_p74;
    unsigned int m_u78;

    void Update();
    int Table_SetEntryLocked(unsigned int idx1, unsigned int idx2, int a, int b, int c, int d);
};

int TableObj::Table_SetEntryLocked(unsigned int idx1, unsigned int idx2, int a, int b, int c, int d) {
    int eResult = 1;
    EnterCriticalSection(&g_lock);
    if (m_p6c && m_p74 && idx1 < m_u78 && m_p74[idx1].count > 0 && idx2 < (unsigned int)m_p74[idx1].count) {
        Entry16* p = &m_p74[idx1].pItems[idx2];
        p->d = d;
        p->a = a;
        p->b = b;
        p->c = c;
        Update();
    } else {
        eResult = 0x1f;
    }
    LeaveCriticalSection(&g_lock);
    return eResult;
}
