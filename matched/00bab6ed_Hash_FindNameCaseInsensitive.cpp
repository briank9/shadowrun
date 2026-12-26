// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Finds the entry of a picture file in the texture cache; case does not matter.
// NAME: XuiTextureCache_FindName
struct Lock { char data[24]; };
__declspec(dllimport) void __stdcall EnterCriticalSection(Lock*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(Lock*);
extern "C" int __cdecl _stricmp(const char*, const char*);
struct Entry {
    const char* name;
    unsigned hash;
    char pad[0x34];
    Entry* next;
};
struct Table {
    unsigned count;
    Entry* buckets[17];
    char pad[0x1C];
    Lock lock;
    Entry* find(const char* name, unsigned hash);
};

// FUNCTION: 00bab6ed
Entry* Table::find(const char* name, unsigned hash) {
    EnterCriticalSection(&lock);
    Entry* e = buckets[hash % 17];
    while (e) {
        if (e->hash == hash && e->name && !_stricmp(e->name, name))
            break;
        e = e->next;
    }
    LeaveCriticalSection(&lock);
    return e;
}
