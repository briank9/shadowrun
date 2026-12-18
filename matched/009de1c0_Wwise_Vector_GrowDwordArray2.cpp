// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace AK {
namespace MemoryMgr {
void* Malloc(long in_poolId, unsigned long in_uSize);
int Free(long in_poolId, void* in_pMemAddress);
}
}

namespace Wwise {

extern long g_poolId;

struct DynArray {
    unsigned int m_ulReserved;
    int* m_pItems;
    int* m_pLast;

    bool Vector_GrowDwordArray2(unsigned int in_uGrowBy);
};

// FUNCTION: 009de1c0
bool DynArray::Vector_GrowDwordArray2(unsigned int in_uGrowBy) {
    unsigned int ulNewSize = m_ulReserved + in_uGrowBy;
    int* pNewArray = (int*)AK::MemoryMgr::Malloc(g_poolId, ulNewSize * sizeof(int));
    if (!pNewArray)
        return false;
    unsigned int ulNumItems = (unsigned int)(m_pLast - m_pItems);
    if (m_pItems) {
        for (unsigned int i = 0; i < ulNumItems; ++i) {
            pNewArray[i] = m_pItems[i];
        }
        AK::MemoryMgr::Free(g_poolId, m_pItems);
    }
    m_pItems = pNewArray;
    m_ulReserved = ulNewSize;
    m_pLast = pNewArray + ulNumItems;
    return true;
}

} // namespace Wwise
