// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores a copy of the name of a stream; returns 0x34 when there is no memory.
// NAME: Wwise::Stream_SetName_009db120

extern long g_poolId;

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
    int __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

extern "C" {
    __declspec(dllimport) unsigned int __cdecl wcslen(const unsigned short*);
    __declspec(dllimport) unsigned short* __cdecl wcscpy(unsigned short*, const unsigned short*);
}

struct StreamDesc {
    unsigned char pad00[0x74];
    unsigned short* m_pszName;

    int Wwise_FUN_009db120(const unsigned short* in_pszName);
};

// FUNCTION: 009db120
int StreamDesc::Wwise_FUN_009db120(const unsigned short* in_pszName) {
    if (m_pszName) {
        AK::MemoryMgr::Free(g_poolId, m_pszName);
    }
    if (in_pszName) {
        long poolId = g_poolId;
        m_pszName = (unsigned short*)AK::MemoryMgr::Malloc(poolId, (wcslen(in_pszName) + 1) * sizeof(unsigned short));
        if (!m_pszName)
            return 0x34;
        wcscpy(m_pszName, in_pszName);
    }
    return 1;
}
