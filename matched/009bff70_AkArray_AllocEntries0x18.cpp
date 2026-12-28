// STATUS: MATCH
// FUNCTION: 0x009bff70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Gets the memory for an array of 24-byte entries; returns 1, or 2 when there is not enough.

extern int g_poolId;
extern void* MallocMem(int poolId, unsigned int size);

struct AkArray {
    unsigned int m_ulReserved;
    void* m_pItems;
    void* m_pEnd;

    int Reserve(unsigned int n);
};

int AkArray::Reserve(unsigned int n) {
    if (n != 0) {
        void* p = MallocMem(g_poolId, n * 0x18);
        m_pItems = p;
        m_pEnd = p;
        if (!p) {
            return 2;
        }
        m_ulReserved = n;
    }
    return 1;
}
