// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Throws all packages out of the cache, under the lock.
// NAME: XuiPackageCache_ClearLocked
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

extern char g_HashLock00ba[0x18];

struct HashTable32 {
    void HashTable_ClearBuckets32();
};

extern HashTable32* g_HashTable00ba;

// FUNCTION: 00ba0db6
void F_00ba0db6() {
    void* cs = g_HashLock00ba;
    EnterCriticalSection(cs);
    HashTable32* t = g_HashTable00ba;
    if (t) t->HashTable_ClearBuckets32();
    LeaveCriticalSection(cs);
}
