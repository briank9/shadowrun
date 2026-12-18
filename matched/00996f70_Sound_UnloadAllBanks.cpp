// FUNCTION: 00996f70
// FLAGS: /O2 /Gy
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
    long __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
namespace SoundEngine {
    int __cdecl UnloadBank(unsigned long in_bankID, int& out_eStatus, long* in_pMemPoolId);
}
}

extern long g_poolId;

struct BankEntry {
    unsigned long id;
    void* pBank;
};

struct BankMgr {
    unsigned char pad0[0x104];
    BankEntry* m_pItems;
    BankEntry* m_pEnd;

    int Sound_UnloadAllBanks();
};

int BankMgr::Sound_UnloadAllBanks() {
    int eResult = 1;
    int nCount = (int)(m_pEnd - m_pItems);
    if (nCount != 0) {
        unsigned long* pIds = (unsigned long*)AK::MemoryMgr::Malloc(g_poolId, nCount * sizeof(unsigned long));
        int i = 0;
        if (pIds) {
            for (BankEntry* it = m_pItems; it != m_pEnd; ++it) {
                pIds[i++] = it->id;
            }
            while (i > 0) {
                int status;
                eResult = AK::SoundEngine::UnloadBank(pIds[i - 1], status, 0);
                if (eResult == 1 && status != 3) {
                    eResult = 2;
                    break;
                }
                --i;
            }
            AK::MemoryMgr::Free(g_poolId, pIds);
        } else {
            return 2;
        }
    }
    return eResult;
}
