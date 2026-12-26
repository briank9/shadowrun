// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00994f00
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one more waiting order for a playing number, under the lock.
// NAME: Wwise::PlayingMgr_AddPendingAction

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

struct Val {
    int pad[8];
    int m_uRef;
};

struct Node {
    Node* pNext;
    int pad4;
    int key;
    int padc;
    Val val;
};

struct Registry {
    int pad0;
    Node* m_pFirst;
    char pad8[0x1c];
    int m_cs[6];

    Val* Exists(int in_key) {
        for (Node* p = m_pFirst; p; p = p->pNext) {
            if (p->key == in_key)
                return &p->val;
        }
        return 0;
    }

    void IncRef(int in_key);
};

void Registry::IncRef(int in_key) {
    if (in_key != 0) {
        EnterCriticalSection(m_cs);
        Val* p = Exists(in_key);
        if (p)
            ++p->m_uRef;
        LeaveCriticalSection(m_cs);
    }
}
