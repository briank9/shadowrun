// STATUS: 87.8% exact 156/156B, ebp load scheduling diff before je
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a39c0

struct CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);

struct ObjArg {
    char pad[0xd0];
    int id;
};

struct Listener {
    virtual void v0() = 0;
    virtual void OnNotify(int p2, ObjArg* p3) = 0;
};

struct Node {
    Node* next;
    Listener* listener;
    int key;
};

struct Hash {
    int* GetOrInsert(int key, ObjArg* p3);
};

extern void Cmd_QueueAndSignal2(int p1, int p2, int id);

struct Mgr {
    char pad0[0x88];
    Hash m_hash;
    char pad1[0x12c - 0x88 - sizeof(Hash)];
    Node* m_head;
    char pad2[0x18c - 0x130];
    int Unk_LockedRegister(int p1, int p2, ObjArg* p3);
};

int Mgr::Unk_LockedRegister(int p1, int p2, ObjArg* p3) {
    int res;
    EnterCriticalSection((CRITICAL_SECTION*)((char*)this + 0x18c));
    Cmd_QueueAndSignal2(p1, p2, p3 ? p3->id : -1);
    int* slot = m_hash.GetOrInsert(p1, p3);
    if (slot) {
        *slot = p2;
        res = 1;
    } else {
        res = 2;
    }
    for (Node* n = m_head; n; n = n->next) {
        if (n->key == p1) {
            n->listener->OnNotify(p2, p3);
        }
    }
    LeaveCriticalSection((CRITICAL_SECTION*)((char*)this + 0x18c));
    return res;
}
