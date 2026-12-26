// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Frees all entries of a texture cache, under its lock.
// NAME: XuiTextureCache_Clear
struct CriticalSection {};
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
extern void __stdcall Release(void*);
struct Node {
    char reserved[0x3c];
    Node* next;
    void Cleanup_00bab51d();
};
struct HashTable {
    int unknown;
    Node* buckets[17];
    unsigned count, field4c, field50, field54, field58, field5c, field60;
    CriticalSection lock;
    void ClearAllBuckets();
};

// FUNCTION: 00bab92f
void HashTable::ClearAllBuckets() {
    EnterCriticalSection(&lock);
    for (int i = 0; i < 17; ++i) {
        Node* node = buckets[i];
        while (node) {
            Node* next = node->next;
            node->Cleanup_00bab51d();
            Release(node);
            node = next;
        }
        buckets[i] = 0;
    }
    count = 0;
    field4c = 0;
    field54 = 0;
    field5c = 0;
    LeaveCriticalSection(&lock);
}
