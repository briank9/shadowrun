// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Adds a visual to the table of loaded skins under its name; an error when the name is taken.
// NAME: XuiVisuals_Add
struct CRITICAL_SECTION_ { int v[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);

void __stdcall w_InterlockedIncrement(int p);
long __stdcall Obj_DecRefAndFree(int p);

struct Entry {
    int obj;
    int extra;
};

struct Registry {
    int FindKey(const wchar_t* key);
    int Add(const wchar_t* key, const Entry& e);
};

extern CRITICAL_SECTION_ g_registryLock;
extern Registry g_registry;

struct Lock {
    CRITICAL_SECTION_* cs;
    Lock(CRITICAL_SECTION_* c) : cs(c) { EnterCriticalSection(cs); }
    ~Lock() { LeaveCriticalSection(cs); }
};

// FUNCTION: 00b8500f
long __stdcall Registry_AddRefLocked(const wchar_t* key, int obj, int extra)
{
    Lock lock(&g_registryLock);
    if (g_registry.FindKey(key) >= 0)
        return 0x80004005;
    Entry e;
    e.obj = obj;
    w_InterlockedIncrement(obj);
    e.extra = extra;
    if (extra) w_InterlockedIncrement(extra);
    if (!g_registry.Add(key, e)) {
        Obj_DecRefAndFree(obj);
        if (extra) Obj_DecRefAndFree(extra);
        return 0x8007000e;
    }
    return 0;
}
