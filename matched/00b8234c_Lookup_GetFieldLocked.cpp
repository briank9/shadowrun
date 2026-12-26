// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the text table that belongs to a skin prefix (none: the common one), guarded for several threads.
// NAME: XuiSkin_GetStringTable
#include <windows.h>

struct Entry {
    int reserved[3];
    int value;
};
struct Table {
    int count;
    Entry** entries;
    int Find(int key);
};
extern Table g_table;
extern Entry g_default;
extern CRITICAL_SECTION g_lock;

// FUNCTION: 00b8234c
int __stdcall Lookup_GetFieldLocked(int key) {
    int result = 0;
    EnterCriticalSection(&g_lock);
    Entry* entry;
    if (!key) {
        entry = &g_default;
    } else {
        int index = g_table.Find(key);
        entry = index == -1 ? 0 : g_table.entries[index];
    }
    if (entry)
        result = entry->value;
    LeaveCriticalSection(&g_lock);
    return result;
}
