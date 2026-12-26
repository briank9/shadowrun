// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099eda0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets up the manager of the movement paths of sounds with a memory pool for at most 255 paths, or the given number.
// NAME: Wwise::PathMgr_Init

typedef unsigned short wchar_t;

extern long g_defaultPool;

namespace AK {
namespace MemoryMgr {
    long __cdecl CreatePool(void* in_pMemAddress, unsigned long in_uMemSize, unsigned long in_uBlockSize, int in_eAttributes, unsigned long in_uBlockAlign);
    int __cdecl SetPoolName(long in_poolId, wchar_t* in_pszPoolName);
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
}
}

struct PathArray {
    unsigned int m_uReserved;
    void* m_pItems;
    void* m_pEnd;

    int Reserve(unsigned int in_ulReserve) {
        if (in_ulReserve) {
            void* pMem = AK::MemoryMgr::Malloc(g_defaultPool, in_ulReserve * 4);
            m_pItems = pMem;
            m_pEnd = pMem;
            if (pMem == 0) {
                return 2;
            }
            m_uReserved = in_ulReserve;
        }
        return 1;
    }
};

struct PathMgr {
    int m_00;
    PathArray m_array04;
    unsigned int m_maxPaths10;
    long m_poolId14;

    int Audio_InitPathPool(unsigned int in_maxPaths);
};

int PathMgr::Audio_InitPathPool(unsigned int in_maxPaths) {
    if (in_maxPaths == 0) {
        in_maxPaths = 0xff;
    }
    m_maxPaths10 = in_maxPaths;
    int eResult = 2;
    m_poolId14 = AK::MemoryMgr::CreatePool(0, in_maxPaths * 0x6c, 0x6c, 1, 0);
    if (m_poolId14 != -1) {
        AK::MemoryMgr::SetPoolName(m_poolId14, L"Paths");
        eResult = m_array04.Reserve(m_maxPaths10);
    }
    return eResult;
}
