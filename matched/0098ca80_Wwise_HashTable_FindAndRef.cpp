// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0098ca80
// STATUS: MATCH twin of 0098ca80
// DOES: [Audio] Looks up an entry by its number in a hash table with 31 chains under a lock, and adds a reference to it; returns null if there is none.
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
struct Node {
    int pad0;
    int refCount;
    Node* next;
    unsigned int key;
};
struct HashTable {
    char lock[0x18];
    Node* m_buckets[31];
    Node* Find(unsigned int key) {
        Node* n = m_buckets[key % 31];
        while (n && n->key != key) {
            n = n->next;
        }
        return n;
    }
    Node* FindAndRef(unsigned int key);
};
Node* HashTable::FindAndRef(unsigned int key) {
    EnterCriticalSection((_RTL_CRITICAL_SECTION*)this);
    Node* n = Find(key);
    if (n) {
        n->refCount++;
        LeaveCriticalSection((_RTL_CRITICAL_SECTION*)this);
        return n;
    }
    LeaveCriticalSection((_RTL_CRITICAL_SECTION*)this);
    return 0;
}
