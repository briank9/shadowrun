// STATUS: 70.6% cl 13.10 /O2 /Gy; only 4B redundant test esi,esi; je missing
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Node {
    int pad0;
    int refCount;
    Node* next;
    unsigned int id;
};
struct HashTable {
    char cs[0x18];
    Node* buckets[31];
    Node* Find(unsigned int id) {
        Node* p = buckets[id % 31];
        while (p) {
            if (p->id == id) return p;
            p = p->next;
        }
        return 0;
    }
    Node* FindAndRef(unsigned int id);
};

// FUNCTION: 0098ca80
Node* HashTable::FindAndRef(unsigned int id) {
    EnterCriticalSection(cs);
    Node* p = Find(id);
    if (p) {
        ++p->refCount;
        LeaveCriticalSection(cs);
        return p;
    }
    LeaveCriticalSection(cs);
    return 0;
}
