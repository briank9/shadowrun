// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [UI] Finds a font entry by its name, guarded for several threads.
// NAME: XuiFonts_Find
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

extern int g_cs;

struct Arr {
    int Lookup(int x);
};
extern Arr g_arr;

// FUNCTION: 00b7f7a5
int __stdcall Sync_LockedCallWrapper(int idx)
{
    void* cs = &g_cs;
    EnterCriticalSection(cs);
    int r = g_arr.Lookup(idx);
    LeaveCriticalSection(cs);
    return r;
}
