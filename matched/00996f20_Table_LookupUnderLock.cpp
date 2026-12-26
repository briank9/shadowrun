// STATUS: MATCH
// Wwise::Table_LookupUnderLock
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the stored name of a sound bank by its number, or zero, under the lock.
// NAME: Wwise::BankMgr_GetBankName

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Node {
    Node* next;
    int key;
    int val;
};

struct Table {
    int pad0[18];
    Node* head;
    int pad1[15];
    int cs[6];

    int* Exists(int key) {
        Node* p = head;
        while (p && p->key != key) {
            p = p->next;
        }
        return p ? &p->val : 0;
    }

    int Lookup(int key);
};

// FUNCTION: 00996f20
int Table::Lookup(int key) {
    EnterCriticalSection(cs);
    int* p = Exists(key);
    if (p) {
        int v = *p;
        LeaveCriticalSection(cs);
        return v;
    }
    LeaveCriticalSection(cs);
    return 0;
}
