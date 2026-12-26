// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the object that manages reading of sound files, with its own memory pool; returns the present one when it exists.
// NAME: Wwise::StreamMgr_Create
struct IAkStreamMgr {
    static IAkStreamMgr* m_pStreamMgr;
};
namespace AK {
    namespace MemoryMgr {
        bool IsInitialized();
        long CreatePool(void* pMemAddress, unsigned long uMemSize, unsigned long uBlockSize, int eBlockAlign, unsigned long uBlockAlignOffset);
        int SetPoolName(long poolId, const unsigned short* name);
        int DestroyPool(long poolId);
    }
}
struct AkStreamMgrSettings {
    int f0;
    unsigned long uMemorySize;
};
struct StreamMgrImpl {
    int SetInstance();
};
extern long g_poolId; // 0x110c818
extern int g_setting0; // 0x195b450
void* AkMalloc(unsigned long size, long poolId);

// FUNCTION: 009d9cf0
IAkStreamMgr* CreateStreamMgr(AkStreamMgrSettings* settings) {
    if (!AK::MemoryMgr::IsInitialized()) {
        return 0;
    }
    if (IAkStreamMgr::m_pStreamMgr == 0) {
        if (settings == 0 || settings->f0 == 0) {
            return 0;
        }
        if (g_poolId == -1) {
            g_poolId = AK::MemoryMgr::CreatePool(0, settings->uMemorySize, 0x20, 1, 0);
            if (g_poolId == -1) {
                return 0;
            }
        }
        AK::MemoryMgr::SetPoolName(g_poolId, L"Stream Manager");
        StreamMgrImpl* p = (StreamMgrImpl*)AkMalloc(0xc, g_poolId);
        if (p != 0 && p->SetInstance() != 0) {
            g_setting0 = settings->f0;
            return IAkStreamMgr::m_pStreamMgr;
        }
        AK::MemoryMgr::DestroyPool(g_poolId);
    }
    return IAkStreamMgr::m_pStreamMgr;
}
