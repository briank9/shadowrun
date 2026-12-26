// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Frees an entry of the texture cache that has no users, under the lock.
// NAME: XuiTextureCache_FreeEntry
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Item {
    int reserved[2];
    int references;
    char pad[0x28];
    int counted;
    int bytes;
    void Release();
};
extern void __stdcall FreeItem(Item*);
struct Pool {
    char reserved[0x54];
    int bytes;
    int padding;
    int count;
    int unused;
    CriticalSection lock;
    void Remove(Item*);
    void RemoveItemLocked(Item*);
};

// FUNCTION: 00babc9b
void Pool::RemoveItemLocked(Item* item) {
    EnterCriticalSection(&lock);
    if (!item->references) {
        bytes -= item->bytes;
        if (item->counted)
            --count;
        Remove(item);
        item->Release();
        FreeItem(item);
    }
    LeaveCriticalSection(&lock);
}
