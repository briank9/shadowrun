// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Frees the memory of an array and clears its fields.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);

namespace AK {
namespace MemoryMgr {
int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}
extern long g_poolId;

struct Pool {
    int f0;
    unsigned int m_ulReserved;
    void* m_pItems;
    unsigned int m_uLength;
    char m_cs[0x18];
    int ReleaseBufferLocked();
};

// FUNCTION: 0099a370
int Pool::ReleaseBufferLocked() {
    EnterCriticalSection(m_cs);
    if (m_pItems) {
        m_uLength = (unsigned int)m_pItems;
        AK::MemoryMgr::Free(g_poolId, m_pItems);
        m_pItems = 0;
        m_uLength = 0;
        m_ulReserved = 0;
    }
    LeaveCriticalSection(m_cs);
    return 1;
}
