// STATUS: MATCH
// FUNCTION: 00b992f1
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Finds an entry of a cache by its text key, under the lock, and counts one more owner.
// NAME: XuiRefCache_GetLocked
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
struct Item {
    int f0, f4;
    long refcnt;
};
struct Cache {
    unsigned char pad[0x10];
    int cs;
    Item* Find(void* key);
    Item* LookupAddRef(void* key);
};
Item* Cache::LookupAddRef(void* key) {
    EnterCriticalSection(&cs);
    Item* it = Find(key);
    if (it) {
        InterlockedIncrement(&it->refcnt);
    }
    LeaveCriticalSection(&cs);
    return it;
}
