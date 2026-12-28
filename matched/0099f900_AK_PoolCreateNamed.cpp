// STATUS: MATCH
// FUNCTION: 0099f900
// FLAGS: /O2 /Gy
// DOES: [Audio] Prepares the fades: creates the memory pool "Transitions" for up to 255 or the given number of fades, and two lists of that size.
// NAME: Wwise::TransitionMgr_Init
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
    long __cdecl CreatePool(void* in_pMemAddress, unsigned long in_uMemSize, unsigned long in_uBlockSize, int in_eAttributes, unsigned long in_uBlockAlign);
    long __cdecl SetPoolName(long in_poolId, const unsigned short* in_pszPoolName);
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
}
}

extern long g_poolId2;

struct PtrArray {
    unsigned long m_ulReserved;
    void** m_pItems;
    void** m_pEnd;

    __forceinline int Reserve(unsigned long in_ulReserve) {
        if (in_ulReserve) {
            m_pItems = (void**)AK::MemoryMgr::Malloc(g_poolId2, in_ulReserve * sizeof(void*));
            m_pEnd = m_pItems;
            if (!m_pItems)
                return 2;
            m_ulReserved = in_ulReserve;
        }
        return 1;
    }
};

struct TransitionMgr {
    unsigned long m_0;
    unsigned long m_ulMaxNumTransitions;
    PtrArray m_arr1;
    PtrArray m_arr2;
    long m_poolId;

    int AK_PoolCreateNamed(unsigned long in_ulMaxNumTransitions);
};

int TransitionMgr::AK_PoolCreateNamed(unsigned long in_ulMaxNumTransitions) {
    m_ulMaxNumTransitions = in_ulMaxNumTransitions ? in_ulMaxNumTransitions : 0xff;
    m_poolId = AK::MemoryMgr::CreatePool(0, m_ulMaxNumTransitions * 0x78, 0x3c, 1, 0);
    bool bError = (m_poolId == -1);
    if (m_poolId != -1) {
        AK::MemoryMgr::SetPoolName(m_poolId, L"Transitions");
    }
    bError = bError
        || (m_arr1.Reserve(m_ulMaxNumTransitions) != 1)
        || (m_arr2.Reserve(m_ulMaxNumTransitions) != 1);
    return bError ? 2 : 1;
}
