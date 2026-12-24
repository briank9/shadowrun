// STATUS: MATCH
// DOES: [Debug] Shuts down the log channels.
// NAME: LogChannels_Shutdown
struct CriticalSection;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection*);
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*);
inline void operator delete(void* p) {
    Mem_FreeOrRelease(p, g_heap);
}
struct CriticalSection {
    ~CriticalSection() { DeleteCriticalSection(this); }
};
struct Log { ~Log(); };
struct Cache { ~Cache(); };
extern bool g_active;
extern CriticalSection* g_lock;
extern Log* g_log;
extern Cache* g_cache;

// FUNCTION: 004723f0
void Shutdown_FreeGlobalCritSec() {
    g_active = false;
    delete g_lock;
    delete g_log;
    g_log = 0;
    if (g_cache)
        delete g_cache;
}
