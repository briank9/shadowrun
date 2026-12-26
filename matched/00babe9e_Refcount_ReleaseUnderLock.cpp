// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Drops one user of a texture in the cache; frees it at once when that is wanted and it was not drawn lately.
// NAME: XuiTextureCache_ReleaseEntry
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Record {
    char pad[8];
    int refs;
    char pad2[0x20];
    unsigned generation;
};
struct Manager {
    char pad[0x64];
    CriticalSection lock;
    void Remove(Record*);
};
extern unsigned g_flags, g_generation;

// FUNCTION: 00babe9e
void __stdcall ReleaseUnderLock(Manager* manager, Record* record, int remove) {
    if (!record) return;
    EnterCriticalSection(&manager->lock);
    if (--record->refs == 0 && remove &&
        (!(g_flags & 1) || (record->generation != g_generation &&
                            record->generation != g_generation - 1)))
        manager->Remove(record);
    LeaveCriticalSection(&manager->lock);
}
