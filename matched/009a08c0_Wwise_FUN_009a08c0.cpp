// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Takes a node out of a hash table and frees its memory.
// NAME: AkHashList_RemoveItem_009a08c0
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
