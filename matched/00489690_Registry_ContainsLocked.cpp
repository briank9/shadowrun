// STATUS: MATCH
// DOES: [Files] Returns, under a lock, whether a resource with the given key exists in a package.
struct CriticalSection {};
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Guard {
    CriticalSection* lock;
    Guard(CriticalSection* p) : lock(p) { EnterCriticalSection(lock); }
    ~Guard() { LeaveCriticalSection(lock); }
};
struct Registry {
    int reserved;
    CriticalSection lock;
    void* Find(unsigned);
};
extern Registry* g_registry;

// FUNCTION: 00489690
bool Registry_ContainsLocked(unsigned key) {
    Guard guard(&g_registry->lock);
    return g_registry->Find(key) != 0;
}
