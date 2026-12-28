// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Throws a package out of the cache by its name, under the lock.
// NAME: XuiPackageCache_RemoveLocked
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct StrMap {
    void EraseByKey(int key);
};
extern int g_StrMap_lock;
extern StrMap* g_StrMap;
// FUNCTION: 00ba0d8b
void __stdcall StrMap_EraseLockedIfEnabled(int key) {
    EnterCriticalSection(&g_StrMap_lock);
    if (g_StrMap != 0) {
        g_StrMap->EraseByKey(key);
    }
    LeaveCriticalSection(&g_StrMap_lock);
}
