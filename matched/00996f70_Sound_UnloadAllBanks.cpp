// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Unloads all sound banks, in the reverse order of loading.
// NAME: Wwise::BankMgr_ClearBanks

typedef int AKRESULT;
typedef int AkBankStatus;

namespace AK
{
    namespace MemoryMgr
    {
        void* Malloc(long poolId, unsigned long size);
        AKRESULT Free(long poolId, void* p);
    }
    namespace SoundEngine
    {
        AKRESULT UnloadBank(unsigned long bankId, AkBankStatus& outStatus, long* pMemPool);
    }
}

extern long g_poolId;

struct Entry
{
    unsigned long id;
    int val;
};

struct BankMgr
{
    char pad[0x104];
    Entry* m_begin;
    Entry* m_end;

    // FUNCTION: 00996f70
    AKRESULT UnloadAllBanks()
    {
        AKRESULT res = 1;
        int count = (int)(m_end - m_begin);
        if (count != 0)
        {
            unsigned long* ids = (unsigned long*)AK::MemoryMgr::Malloc(g_poolId, count * sizeof(unsigned long));
            int n = 0;
            if (ids != 0)
            {
                for (Entry* it = m_begin; it != m_end; ++it)
                {
                    ids[n++] = it->id;
                }
                while (n > 0)
                {
                    AkBankStatus status;
                    res = AK::SoundEngine::UnloadBank(ids[n - 1], status, 0);
                    if (res == 1 && status != 3)
                    {
                        res = 2;
                        break;
                    }
                    --n;
                }
                AK::MemoryMgr::Free(g_poolId, ids);
            }
            else
            {
                res = 2;
            }
        }
        return res;
    }
};

AKRESULT (BankMgr::*pUnload)() = &BankMgr::UnloadAllBanks;
