// STATUS: MATCH
// FUNCTION: 0x009c0980
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Enters an object into a table of the sound index, under the lock.
// NAME: Wwise::Layer_AddToIndex_009c0980

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);

struct Node {
    char pad00[0x08];
    Node* pNext;
    unsigned int key;
    int Insert();
};

struct HashTable {
    char cs[0x18];
    Node* buckets[0x1f];
    unsigned int count;
};

struct Mgr {
    char pad[0x264];
    HashTable table;
};

extern Mgr* g_pMgr;

int Node::Insert() {
    HashTable* t = &g_pMgr->table;
    EnterCriticalSection(t->cs);
    unsigned int bucket = key % 0x1f;
    pNext = t->buckets[bucket];
    t->buckets[bucket] = this;
    t->count++;
    LeaveCriticalSection(t->cs);
    return 1;
}
