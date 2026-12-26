// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099f610
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gets the memory for the given number of entries of an array; returns 2 when that fails.
// NAME: AkArray_Reserve_0099f610

namespace AK { namespace MemoryMgr {
    void* Malloc(long pool, unsigned long size);
}}

extern long g_pool;

struct AkArray {
    unsigned int m_uReserved;
    unsigned int* m_pItems;
    unsigned int* m_pEnd;

    long Reserve(unsigned int in_ulReserve);
};

long AkArray::Reserve(unsigned int in_ulReserve) {
    if (in_ulReserve) {
        m_pItems = (unsigned int*)AK::MemoryMgr::Malloc(g_pool, sizeof(unsigned int) * in_ulReserve);
        m_pEnd = m_pItems;
        if (m_pItems == 0)
            return 2;
        m_uReserved = in_ulReserve;
    }
    return 1;
}
