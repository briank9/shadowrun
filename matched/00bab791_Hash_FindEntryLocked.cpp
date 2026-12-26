// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Finds the entry of a colour gradient in the texture cache.
// NAME: XuiTextureCache_FindGradient
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern int __stdcall matchKey(void*, unsigned, void*, unsigned);
struct Entry {
    int deleted;
    unsigned hash;
    char pad[0x28];
    void* key;
    unsigned size;
    int reserved;
    Entry* next;
};
struct Hash {
    int header;
    Entry* buckets[17];
    char pad[0x1c];
    char lock[0x18];
    Entry* findEntryLocked(void*, unsigned, unsigned);
};

// FUNCTION: 00bab791
Entry* Hash::findEntryLocked(void* key, unsigned size, unsigned hash) {
    EnterCriticalSection(lock);
    Entry* e = buckets[hash % 17];
    while (e) {
        if (e->hash == hash && !e->deleted && matchKey(e->key, e->size, key, size))
            break;
        e = e->next;
    }
    LeaveCriticalSection(lock);
    return e;
}
