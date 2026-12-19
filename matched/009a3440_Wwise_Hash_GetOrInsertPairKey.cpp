// STATUS: 45.2% partial
// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace AK { namespace MemoryMgr { void* __cdecl Malloc(int poolId, unsigned int size); } }
struct Node {
    Node* next;
    int k1;
    int k2;
    long val;
};
struct Hash {
    int poolId;
    Node* buckets[31];
    int count;
    long* GetOrInsert(int k1, int k2);
};

// FUNCTION: 009a3440
long* Hash::GetOrInsert(int k1, int k2) {
    unsigned int h = (unsigned int)(k2 + k1) % 31;
    Node* p = buckets[h];
    while (p) {
        if (p->k1 == k1 && p->k2 == k2) {
            return &p->val;
        }
        p = p->next;
    }
    Node* n = (Node*)AK::MemoryMgr::Malloc(poolId, 0x10);
    if (!n) return 0;
    n->next = buckets[h];
    n->k1 = k1;
    n->k2 = k2;
    buckets[h] = n;
    ++count;
    return &n->val;
}
