// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [Files] Throws out the packages whose time is over, under the lock, when the cache is switched on.
// NAME: XuiPackageCache_SweepLocked
// FUNCTION: 00ba0d0b
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

extern int g_SweepEnabled;
extern char g_SweepLock[0x18];

struct SweepCache {
    void Cache_SweepExpiredEntries();
};

extern SweepCache* g_SweepCache;

void Cache_SweepIfEnabled()
{
    if (g_SweepEnabled != 0) {
        void* cs = g_SweepLock;
        EnterCriticalSection(cs);
        g_SweepCache->Cache_SweepExpiredEntries();
        LeaveCriticalSection(cs);
    }
}
