// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees the whole font list and the name of the usual font.
// NAME: XuiFonts_FreeAll
struct Lock;
extern Lock lock;
__declspec(dllimport) void __stdcall EnterCriticalSection(Lock*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(Lock*);
struct List {
    int pad;
    void** values;
    int count;
    void clear_00b7f748();
};
extern List list;
extern void* storage;
extern void __stdcall release(void*);
extern void __stdcall freeStorage(void*);

// FUNCTION: 00b7f7d1
void Xui_ReleaseAllAndCleanup() {
    EnterCriticalSection(&lock);
    for (int i = 0; i < list.count; ++i)
        release(list.values[i]);
    list.clear_00b7f748();
    if (storage) {
        freeStorage(storage);
        storage = 0;
    }
    LeaveCriticalSection(&lock);
}
