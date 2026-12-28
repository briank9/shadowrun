// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Switches off the callback of the playing ids that belong to a given key, under the lock.
// NAME: Wwise::PlayingMgr_CancelCallback
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);

struct Node {
    Node* pNext;
    int pad;
    int key;
    char pad_c[0x44];
    int flag;
};

struct AkList {
    int pad;
    Node* m_pFirst;
    char pad_8[0x1c];
    char m_cs[0x18];
    void ClearFlagByKey(int key);
};

// FUNCTION: 00994d30
void AkList::ClearFlagByKey(int key) {
    EnterCriticalSection(m_cs);
    for (Node* p = m_pFirst; p; p = p->pNext) {
        if (p->key == key) {
            p->flag = 0;
            break;
        }
    }
    LeaveCriticalSection(m_cs);
}
