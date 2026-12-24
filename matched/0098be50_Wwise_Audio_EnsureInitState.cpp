// STATUS: MATCH
// NAME: Audio_CreateManager
// DOES: [Audio] Sets up the sound memory pools, creates and initializes the audio manager and starts it, unless there is one already; returns 1 for success and 2 for failure.
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern long g_defaultPool;                                // 0x01106dd0
int Pool_InitStandardPools(void* pSettings);             // 0x0099b100
struct AudioMgr {
    char pad[0x90];
    static void* operator new(unsigned size, long poolId) { return Alloc(size, poolId); }
    static void operator delete(void*, long) {}
    static void* Alloc(unsigned size, long pool);         // 0x009c7590
    AudioMgr();                                           // 0x00990660
    int Init();                                           // 0x0098ffe0
    void Start();                                         // 0x009925b0
};
extern AudioMgr* g_pAudioMgr;                             // 0x0195ae30
// FUNCTION: 0098be50
int Audio_EnsureInitState(void* pSettings) {
    bool bFail = Pool_InitStandardPools(pSettings) != 1;
    if (!g_pAudioMgr && !bFail) {
        g_pAudioMgr = new (g_defaultPool) AudioMgr();
        bFail = bFail || !g_pAudioMgr;
        if (g_pAudioMgr) {
            bFail = bFail || g_pAudioMgr->Init() != 1;
            if (!bFail)
                g_pAudioMgr->Start();
        }
    }
    return bFail == true ? 2 : 1;
}
