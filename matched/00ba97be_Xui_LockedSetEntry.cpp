// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Registers the function that supplies the picture of a special character, or removes it when there is none.
// NAME: XuiSetCustomGlyph
struct Lock;
extern Lock g_lock;
__declspec(dllimport) void __stdcall EnterCriticalSection(Lock*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(Lock*);
struct Table {
    void remove(unsigned short);
    int set(unsigned short, void*, unsigned);
};
extern Table g_table;

// FUNCTION: 00ba97be
int __stdcall Xui_LockedSetEntry(unsigned short key, void* value, unsigned flags) {
    EnterCriticalSection(&g_lock);
    int result = 0;
    if (!key)
        result = 0x80070057;
    else if (!value)
        g_table.remove(key);
    else
        result = g_table.set(key, value, flags);
    LeaveCriticalSection(&g_lock);
    return result;
}
