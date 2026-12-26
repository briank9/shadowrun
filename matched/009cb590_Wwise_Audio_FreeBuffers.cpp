// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees both lists of registered plug-ins.
// NAME: Wwise::PluginTable_Term

extern long g_poolId;

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

struct AkArray {
    unsigned int m_uReserved;
    void* m_pItems;
    void* m_pEnd;

    __forceinline void Term() {
        if (m_pItems) {
            m_pEnd = m_pItems;
            AK::MemoryMgr::Free(g_poolId, m_pItems);
            m_pItems = 0;
            m_pEnd = 0;
            m_uReserved = 0;
        }
    }
};

extern AkArray g_arr1;
extern AkArray g_arr2;

// FUNCTION: 009cb590
int __cdecl Audio_FreeBuffers() {
    g_arr1.Term();
    g_arr2.Term();
    return 1;
}
