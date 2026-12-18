// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a32e0
namespace AK {
namespace MemoryMgr {
    void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

struct HashNode {
    HashNode* pNext;
    int k1;
    int k2;
    int val;
};

struct HashTable {
    long m_poolId;             // +0x00
    HashNode* m_buckets[0x1f]; // +0x04 .. +0x7c
    unsigned long m_count;     // +0x80

    int* Find(int k1, int k2, unsigned int h) {
        HashNode* p = m_buckets[h];
        while (p != 0) {
            if (p->k1 == k1 && p->k2 == k2)
                return &p->val;
            p = p->pNext;
        }
        return 0;
    }

    int* AK_AllocArray(int k1, int k2);
};

int* HashTable::AK_AllocArray(int k1, int k2) {
    unsigned int h = (unsigned int)(k2 + k1) % 0x1f;
    int* pVal = Find(k1, k2, h);
    if (pVal != 0)
        return pVal;
    HashNode* pNew = (HashNode*)AK::MemoryMgr::Malloc(m_poolId, sizeof(HashNode));
    if (pNew == 0)
        return 0;
    pNew->pNext = m_buckets[h];
    pNew->k1 = k1;
    pNew->k2 = k2;
    m_buckets[h] = pNew;
    m_count++;
    return &pNew->val;
}
