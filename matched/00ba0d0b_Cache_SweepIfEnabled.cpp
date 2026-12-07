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
        EnterCriticalSection(g_SweepLock);
        g_SweepCache->Cache_SweepExpiredEntries();
        LeaveCriticalSection(g_SweepLock);
    }
}
