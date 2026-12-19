// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0098d840

struct AkInitSettings {
    unsigned long v[7];
};

struct AkPlatformInitSettings;

namespace AK {
namespace MemoryMgr {
bool __cdecl IsInitialized();
}
}

extern void* g_pStreamMgr;
extern AkInitSettings g_initSettings;
extern bool g_bInit;

bool __cdecl Cpu_HasSse2();
void __cdecl GetDefaultInitSettings(AkInitSettings& out);
int __cdecl Audio_CreateMemoryPools();
int __cdecl Init_CreateSubsystemChain(AkInitSettings* pInit);
int __cdecl Audio_EnsureInitState(AkPlatformInitSettings* pPlat);
void __cdecl Term();
void __cdecl AudioPools_Destroy();

namespace AK {
namespace SoundEngine {
int __cdecl Init(AkInitSettings* in_pSettings, AkPlatformInitSettings* in_pPlatformSettings) {
    if (!Cpu_HasSse2()) return 2;
    if (!AK::MemoryMgr::IsInitialized()) return 2;
    if (!g_pStreamMgr) return 2;

    if (!in_pSettings) {
        GetDefaultInitSettings(g_initSettings);
    } else {
        g_initSettings = *in_pSettings;
    }

    int res = 2;
    if (!g_bInit) {
        if (Audio_CreateMemoryPools() == 1) {
            res = Init_CreateSubsystemChain(in_pSettings);
            if (res == 1) {
                res = Audio_EnsureInitState(in_pPlatformSettings);
                if (res == 1) {
                    g_bInit = true;
                    return res;
                }
            }
            Term();
        }
        if (!g_bInit) {
            AudioPools_Destroy();
        }
    }
    return res;
}
}
}
