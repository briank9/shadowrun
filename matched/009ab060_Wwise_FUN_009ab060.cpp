// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009ab060
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Enters a sound state into its table by its number, under the lock, and returns 1.
// NAME: Wwise::State_AddToIndexResult_009ab060

struct CRITICAL_SECTION {
    int pad[6];
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCS);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCS);

struct Node {
    int f0;
    int f4;
    Node* m_pNext;
    unsigned int m_id;

    long AddToIndex();
};

struct HashIdx {
    CRITICAL_SECTION m_cs;
    Node* m_table[31];
    unsigned int m_uCount;
};

struct Mgr {
    int pad[39];
    HashIdx m_idx;
};

extern Mgr* g_pMgr;

long Node::AddToIndex() {
    HashIdx& idx = g_pMgr->m_idx;
    EnterCriticalSection(&idx.m_cs);
    unsigned int b = m_id % 31;
    m_pNext = idx.m_table[b];
    idx.m_table[b] = this;
    ++idx.m_uCount;
    LeaveCriticalSection(&idx.m_cs);
    return 1;
}
