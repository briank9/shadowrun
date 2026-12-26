// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c0620
// STATUS: MATCH
// DOES: [Audio] Enters a layer into the table of layers by its number, under the lock.
// NAME: Wwise::Layer_AddToIndex
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Node {
    char pad0[8];
    Node* next;
    unsigned int key;
    void InsertLocked();
};
struct Hash {
    char cs[0x18];
    Node* buckets[31];
    int count;
};
struct Mgr {
    char pad[0x264];
    Hash hash;
};
extern Mgr* g_mgr;
void Node::InsertLocked() {
    Hash* h = &g_mgr->hash;
    EnterCriticalSection(h->cs);
    unsigned int b = key % 31;
    next = h->buckets[b];
    h->buckets[b] = this;
    h->count++;
    LeaveCriticalSection(h->cs);
}
