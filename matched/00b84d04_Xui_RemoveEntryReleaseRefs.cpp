// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Removes a visual from the table of loaded skins and gives its data back.
// NAME: XuiVisuals_Remove
#include <windows.h>
struct Entry { void* first; void* second; };
struct Table {
    unsigned count;
    Entry* items;
    int Find(const wchar_t*);
    void Remove(const wchar_t*);
};
extern Table table;
extern CRITICAL_SECTION tableLock;
extern void __stdcall Release(void*);

// FUNCTION: 00b84d04
int __stdcall Xui_RemoveEntryReleaseRefs(const wchar_t* key) {
    EnterCriticalSection(&tableLock);
    int index = table.Find(key);
    if (index < 0) {
        LeaveCriticalSection(&tableLock);
        return E_FAIL;
    } else {
        Entry& e = table.items[index];
        Release(e.first);
        if (e.second)
            Release(e.second);
        table.Remove(key);
    }
    LeaveCriticalSection(&tableLock);
    return 0;
}
