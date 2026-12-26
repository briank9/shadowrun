// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Under the lock, enters an object into a hash table with 31 chains by its number.
// NAME: AkHashListBare_Set_009c03c0
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct Node {
    int f0, f4;
    Node* next;
    unsigned int key;
};
struct Hash {
    char cs[24];
    Node* buckets[31];
    unsigned int count;
    void Insert(Node* n);
};
// FUNCTION: 009c03c0
void Hash::Insert(Node* n) {
    EnterCriticalSection(cs);
    unsigned int b = n->key % 31;
    n->next = buckets[b];
    buckets[b] = n;
    count++;
    LeaveCriticalSection(cs);
}
