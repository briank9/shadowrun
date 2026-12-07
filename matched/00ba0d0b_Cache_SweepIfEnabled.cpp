// STATUS: 48.8% original keeps the lock address in esi (mov esi,imm; push esi twice); ours rematerialises the global address as a push each time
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
