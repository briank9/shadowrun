// STATUS: MATCH
// FUNCTION: 009c8b20
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts the mixer: takes over the settings, creates the memory pools, opens the sound output (or a silent one), the last mixing step and the list of buses.
// NAME: Wwise::LEngine_Init

struct AkPlatformInitSettings {
    unsigned long f0;
    unsigned long f1;
    unsigned long f2;
    unsigned long f3;
    unsigned long f4;
    unsigned short uNumRefills;
    unsigned short uPad;
};

struct AkSink {
    unsigned long pad[6];
    unsigned long uChannelMask;
};

struct AkMgr {
    long Init(unsigned long a, unsigned long b, long poolId);
};

struct AkRenderer {
    AkRenderer();
    long Init(unsigned long uChannelMask);
};

extern bool IsMemoryMgrInitialized();
extern void GetDefaultPlatformSettings(AkPlatformInitSettings* pOut);
extern long InitSub1();
extern "C" __declspec(dllimport) long __stdcall CoInitializeEx(void* pvReserved, unsigned long dwCoInit);
extern AkSink* CreateSink(AkPlatformInitSettings* pSettings, unsigned long flags);
extern long InitSpeedOfSound(float fSpeed);
extern long InitSub2();
extern void InitSub3();
extern void* AkAlloc(unsigned long size, long poolId);
extern long InitFinal();

extern void* g_pSomeGlobal;
extern AkPlatformInitSettings g_PlatformSettings;
extern void* g_pSomething;
extern bool g_bCoInit;
extern AkSink* g_pSink;
extern long g_Pool1;
extern long g_Pool2;
extern AkMgr g_Mgr;
extern AkRenderer* g_pRenderer;
extern unsigned short g_uChannels;

extern unsigned long g_u0, g_u1, g_u2;
extern long g_mPool;
extern unsigned long g_m1, g_m2, g_m3, g_m4, g_m5, g_m6, g_m7;

inline void* operator new(unsigned int, void* p) { return p; }

long Audio_InitSoundEngine(AkPlatformInitSettings* pSettings) {
    if (!IsMemoryMgrInitialized()) {
        return 2;
    }

    if (!g_pSomeGlobal) {
        return 2;
    }

    if (!pSettings) {
        GetDefaultPlatformSettings(&g_PlatformSettings);
    } else {
        g_PlatformSettings = *pSettings;
        if (g_PlatformSettings.uNumRefills < 2) {
            g_PlatformSettings.uNumRefills = 4;
        }
        *pSettings = g_PlatformSettings;
    }

    if (InitSub1() != 1) {
        return 2;
    }

    g_pSomething = 0;
    g_bCoInit = (CoInitializeEx(0, 0) >= 0);

    if (!g_pSink) {
        g_pSink = CreateSink(&g_PlatformSettings, 0);
        if (!g_pSink) {
            return 2;
        }
    }

    long eResult = InitSpeedOfSound(343.0f);
    if (eResult != 1) {
        return eResult;
    }

    eResult = InitSub2();
    if (eResult != 1) {
        return eResult;
    }

    eResult = g_Mgr.Init(1000, 1000, g_Pool1);
    if (eResult != 1) {
        return eResult;
    }

    g_u0 = 0;
    g_u1 = 0;
    g_u2 = 0;
    g_mPool = g_Pool1;
    g_m1 = 0;
    g_m2 = 0;
    g_m3 = 0xffffffff;
    g_m4 = 0;
    g_m5 = 0;
    g_m6 = 0;
    g_m7 = 0;

    InitSub3();

    void* pMem = AkAlloc(0xb8, g_Pool2);
    g_pRenderer = pMem ? new (pMem) AkRenderer() : 0;
    if (!g_pRenderer) {
        return 2;
    }

    unsigned long uChannelMask = g_pSink->uChannelMask;
    eResult = g_pRenderer->Init(uChannelMask);
    if (eResult != 1) {
        return eResult;
    }

    switch (uChannelMask) {
    case 1:
        g_uChannels = 1;
        break;
    case 3:
        g_uChannels = 2;
        break;
    case 0x3f:
        g_uChannels = 6;
        break;
    default:
        g_uChannels = 1;
        break;
    }

    eResult = InitFinal();
    if (eResult != 1) {
        return eResult;
    }

    return 1;
}
