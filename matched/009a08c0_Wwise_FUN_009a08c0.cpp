// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace AK { namespace MemoryMgr { int Free(long pool, void* p); } }
struct Node {
    Node* next;
};
struct Hash {
    long poolId;
    Node* buckets[31];
    unsigned int count;
    void RemoveItem(unsigned int bucket, Node* cur, Node* prev);
};
// FUNCTION: 009a08c0
void Hash::RemoveItem(unsigned int bucket, Node* cur, Node* prev) {
    if (prev != 0) {
        prev->next = cur->next;
    } else {
        buckets[bucket] = cur->next;
    }
    AK::MemoryMgr::Free(poolId, cur);
    count--;
}
