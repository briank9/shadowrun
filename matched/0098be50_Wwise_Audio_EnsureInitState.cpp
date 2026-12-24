// STATUS: 91.4% only cmp bl,1 where the original has cmp bl,bl on the failure path
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NOTE: _ReadWriteBarrier() (no code) keeps the second null test; goto shares the failure assignment of both null paths.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern long g_defaultPool;                                // 0x01106dd0
int Pool_InitStandardPools(void* pSettings);             // 0x0099b100
struct AudioMgr {
    char pad[0x90];
    static __forceinline void* operator new(unsigned size, long poolId) { return Alloc(size, poolId); }
    static __forceinline void* operator new(unsigned, void* p, int) { return p; }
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
        AudioMgr* p; void* m = AudioMgr::Alloc(0x90, g_defaultPool);
        if (m) { p = new (m, 0) AudioMgr(); g_pAudioMgr = p; if (!p) goto fail; } else { p = 0; g_pAudioMgr = p; fail: bFail = true; }
        _ReadWriteBarrier();
        if (p) { if (!bFail && p->Init() == 1) g_pAudioMgr->Start(); else { bFail = true; _ReadWriteBarrier(); } }
    }
    return bFail == true ? 2 : 1;
}
