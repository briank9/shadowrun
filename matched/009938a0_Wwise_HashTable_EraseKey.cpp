// STATUS: MATCH 100.0% (cl 13.10 /O2 /Gy) single while(n) loop with prev outside if
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the entry with the given key from a hash table with 31 chains and frees it.
// NAME: AkHashList_Remove_009938a0
// FUNCTION: 009938a0
namespace AK { namespace MemoryMgr {
    int Free(long pool, void* p);
} }
struct Node {
    Node* next;
    unsigned int key;
};
struct HashTable {
    long m_poolId;
    Node* m_buckets[31];
    int m_count;
    void EraseKey(unsigned int key);
};
void HashTable::EraseKey(unsigned int key) {
    unsigned int idx = key % 31;
    Node* n = m_buckets[idx];
    Node* prev = 0;
    while (n) {
        if (n->key == key) {
            if (prev) {
                prev->next = n->next;
            } else {
                m_buckets[idx] = n->next;
            }
            AK::MemoryMgr::Free(m_poolId, n);
            m_count--;
            return;
        }
        prev = n;
        n = n->next;
    }
}
