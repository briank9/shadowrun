// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a7db0

struct HashNode_009a7db0 {
    int a;
    int b;
    HashNode_009a7db0* pNext;
};
struct HashTable_009a7db0 {
    HashNode_009a7db0* m_table[31];
    unsigned int m_count;
    void Remove(unsigned int bucket, HashNode_009a7db0* pItem, HashNode_009a7db0* pPrev);
};
void HashTable_009a7db0::Remove(unsigned int bucket, HashNode_009a7db0* pItem, HashNode_009a7db0* pPrev) {
    if (pPrev) {
        pPrev->pNext = pItem->pNext;
        --m_count;
    } else {
        m_table[bucket] = pItem->pNext;
        --m_count;
    }
}
