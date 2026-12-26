// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the path of the file that belongs to a skin prefix (none: the common one), guarded for several threads.
// NAME: XuiSkin_GetPath
struct ValueTable {
    int size;
    int** values;
    int Find(int key);
};
extern ValueTable g_values;
extern int g_defaultValue;
struct CriticalSection;
extern CriticalSection g_lock;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);

// FUNCTION: 00b83310
int __stdcall Lookup_ThreadSafeValue(int key) {
    int value = 0;
    EnterCriticalSection(&g_lock);
    if (key == 0) {
        value = g_defaultValue;
    } else {
        int index = g_values.Find(key);
        if (index != -1)
            value = *g_values.values[index];
    }
    LeaveCriticalSection(&g_lock);
    return value;
}
