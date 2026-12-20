// FLAGS: /O2 /Gy /G6
// COMPILER: 1310
// FUNCTION: 0x009a3440
// STATUS: PARTIAL 94.8%
extern "C" void* __cdecl AkMalloc(int poolId, unsigned int size);

struct HNode {
    HNode* next;
    unsigned int k1;
    unsigned int k2;
    int val;
};

struct HashTbl {
    int m_pool;
    HNode* m_buckets[31];
    int m_count;
    int* GetOrInsert(unsigned int k1, unsigned int k2);
};

int* HashTbl::GetOrInsert(unsigned int k1, unsigned int k2) {
    unsigned int idx = (k2 + k1) % 31;
    HNode* n = m_buckets[idx];
    int* ret = 0;
    while (n) {
        if (n->k1 == k1 && n->k2 == k2) {
            ret = &n->val;
            break;
        }
        n = n->next;
    }
    if (!ret) {
        n = (HNode*)AkMalloc(m_pool, 0x10);
        if (!n) {
            return 0;
        }
        n->next = m_buckets[idx];
        n->k1 = k1;
        n->k2 = k2;
        m_buckets[idx] = n;
        m_count++;
        ret = &n->val;
    }
    return ret;
}
