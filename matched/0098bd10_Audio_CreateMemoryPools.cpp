// STATUS: MATCH
// FUNCTION: 0098bd10
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the three memory pools of the sound engine, "Default", "Lists" and "AudioLib", if they do not exist yet; returns 1, or 2 on failure.
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
    long __cdecl CreatePool(void* in_pMemAddress, unsigned long in_uMemSize, unsigned long in_uBlockSize, int in_eAttributes, unsigned long in_uBlockAlign);
    int __cdecl SetPoolName(long in_poolId, const unsigned short* in_pszName);
}
}

extern long g_poolDefault;
extern long g_poolDefault2;
extern long g_poolLists;
extern long g_poolAudioLib;
extern unsigned long g_uDefaultPoolSize;
extern unsigned long g_uListsPoolSize;

int __cdecl Audio_CreateMemoryPools() {
    if (g_poolDefault == -1) {
        unsigned long uSize = g_uDefaultPoolSize;
        if (uSize == 0)
            uSize = 0x1000000;
        g_poolDefault = AK::MemoryMgr::CreatePool(0, uSize, 0x40, 1, 0);
        g_poolDefault2 = g_poolDefault;
        if (g_poolDefault != -1) {
            AK::MemoryMgr::SetPoolName(g_poolDefault, (const unsigned short*)L"Default");
        }
    }
    if (g_poolLists == -1) {
        unsigned long uSize = g_uListsPoolSize;
        if (uSize == 0)
            uSize = 0x100000;
        g_poolLists = AK::MemoryMgr::CreatePool(0, uSize, 0x20, 1, 0);
        if (g_poolLists != -1) {
            AK::MemoryMgr::SetPoolName(g_poolLists, (const unsigned short*)L"Lists");
        }
    }
    if (g_poolAudioLib == -1) {
        g_poolAudioLib = AK::MemoryMgr::CreatePool(0, 0x1040, 0x40, 1, 0);
        if (g_poolAudioLib != -1) {
            AK::MemoryMgr::SetPoolName(g_poolAudioLib, (const unsigned short*)L"AudioLib");
        }
    }
    if (g_poolDefault == -1 || g_poolLists == -1 || g_poolAudioLib == -1) {
        return 2;
    }
    return 1;
}
