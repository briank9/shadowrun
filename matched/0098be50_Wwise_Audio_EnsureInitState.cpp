// STATUS: 58%
// FUNCTION: 0x0098be50
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern long g_defaultPool;

int __cdecl Pool_InitStandardPools(void* pSettings);

struct AudioMgr {
    char pad[0x90];
    static void* __cdecl operator new(unsigned int size, long poolId);
    AudioMgr();
    int Init();
    void Start();
};

extern AudioMgr* g_pAudioMgr;

namespace Wwise {
int Audio_EnsureInitState(void* pSettings) {
    bool bFail = (Pool_InitStandardPools(pSettings) != 1);
    if (!g_pAudioMgr && !bFail) {
        g_pAudioMgr = new (g_defaultPool) AudioMgr();
        if (!g_pAudioMgr) {
            bFail = true;
        }
        if (g_pAudioMgr) {
            if (!bFail && g_pAudioMgr->Init() == 1) {
                g_pAudioMgr->Start();
            } else {
                bFail = true;
            }
        }
    }
    return (bFail == true) ? 2 : 1;
}
}
