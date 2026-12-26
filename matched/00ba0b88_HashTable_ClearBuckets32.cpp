// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Throws all packages out of the package cache.
// NAME: XuiPackageCache_Clear
void __stdcall SafeFree_Object(void* p);

struct Node {
    int pad_0[3];
    Node* next_c;
    void Release();
};

struct HashTable {
    Node* buckets[32];
    // FUNCTION: 00ba0b88
    void ClearBuckets32();
};

// FUNCTION: 00ba0b88
void HashTable::ClearBuckets32()
{
    for (int i = 0; i < 32; ++i) {
        Node* p = buckets[i];
        while (p != 0) {
            Node* nx = p->next_c;
            p->Release();
            SafeFree_Object(p);
            p = nx;
        }
        buckets[i] = 0;
    }
}
