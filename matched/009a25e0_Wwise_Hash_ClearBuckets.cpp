// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Frees all entries of a hash table with 31 lists.
namespace AK {
namespace MemoryMgr {
int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

struct HashNode {
    HashNode* pNext;
};

struct AkHashTable {
    long m_poolId;
    HashNode* m_buckets[0x1f];
    unsigned int m_count;
    void ClearBuckets();
};

// FUNCTION: 009a25e0
void AkHashTable::ClearBuckets() {
    for (int i = 0; i < 0x1f; ++i) {
        HashNode* p = m_buckets[i];
        while (p) {
            HashNode* next = p->pNext;
            AK::MemoryMgr::Free(m_poolId, p);
            p = next;
        }
        m_buckets[i] = 0;
    }
    m_count = 0;
}
