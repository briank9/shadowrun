// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Takes back the time limit of a package in the cache, under the lock.
// NAME: XuiPackageCache_ClearExpiryLocked
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

extern int g_tableLock;

struct Entry {
    char pad_0[8];
    int field;
};

struct Table {
    Entry* FindStrKeyChain(int key);
};

extern Table* g_table;

// FUNCTION: 00ba0d5c
void __stdcall Table_ClearFieldLocked(int key) {
    EnterCriticalSection(&g_tableLock);
    Entry* e = g_table->FindStrKeyChain(key);
    if (e != 0) {
        e->field = 0;
    }
    LeaveCriticalSection(&g_tableLock);
}
