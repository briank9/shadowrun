// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009938a0
// STATUS: 21.9%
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
    if (n) {
        Node* prev = 0;
        while (n->key != key) {
            prev = n;
            n = n->next;
            if (!n) {
                return;
            }
        }
        if (prev) {
            prev->next = n->next;
        } else {
            m_buckets[idx] = n->next;
        }
        AK::MemoryMgr::Free(m_poolId, n);
        m_count--;
    }
}
