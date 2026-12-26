// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Files] Finds a package in the cache by its name, under the lock.
// NAME: XuiPackageCache_GetLocked
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

extern int g_cs;

struct Arr {
    int Lookup(int x);
};
extern Arr* g_arr;

// FUNCTION: 00ba0cde
int __stdcall Table_GetChildLocked(int idx)
{
    void* cs = &g_cs;
    EnterCriticalSection(cs);
    int r = g_arr->Lookup(idx);
    LeaveCriticalSection(cs);
    return r;
}
