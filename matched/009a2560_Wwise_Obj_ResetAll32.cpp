// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Prepares an empty hash table with 31 lists and remembers its memory pool.

struct HashList {
    long m_MemPoolId;
    void* m_table[31];
    unsigned int m_uiSize;

    int Init(long poolId);
};

// FUNCTION: 009a2560
int HashList::Init(long poolId) {
    m_MemPoolId = poolId;
    m_uiSize = 0;
    for (int i = 0; i < 31; ++i) {
        m_table[i] = 0;
    }
    return 1;
}
