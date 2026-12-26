// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Frees unused textures of the cache, oldest first, until enough memory is free.
// NAME: XuiTextureCache_FreeMemory
__declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Entry;
void __stdcall SafeFree_Object(Entry* e);
extern unsigned g_cacheFlags;   // DAT_01988b94
extern int g_cacheStamp;        // DAT_01988ba4

struct Entry {
    char pad_0[8];
    int ref;              // 0x08
    char pad_c[0x20];
    int stamp;            // 0x2c
    char pad_30[4];
    int f34;              // 0x34
    int size;             // 0x38
    Entry* next;          // 0x3c
    Entry* prev;          // 0x40
    Entry* lruNext;       // 0x44
    void ReleaseTwoMembers();
};

struct HashTable {
    void* vptr;            // 0x00
    Entry* buckets[17];    // 0x04..0x47
    Entry* lru;            // 0x48
    int pad_4c;            // 0x4c
    unsigned cap;          // 0x50
    unsigned used;         // 0x54
    int base;              // 0x58
    unsigned count;        // 0x5c
    int pad_60;            // 0x60
    int cs_at_64;          // 0x64
    void Unlink(Entry* e);
};

// FUNCTION: 00babd5d
void __stdcall Pool_ReleaseExpiredEntries(HashTable* t, unsigned target) {
    if (t->cap != 0) {
        void* cs = &t->cs_at_64;
        EnterCriticalSection(cs);
        unsigned freed = 0;
        Entry* e = t->lru;
        while (freed < target && e != 0) {
            Entry* next = e->lruNext;
            if (!(g_cacheFlags & 1) || (e->stamp != g_cacheStamp && e->stamp != g_cacheStamp - 1)) {
                if (e->ref == 0) {
                    freed += e->size;
                    t->used -= e->size;
                    if (e->f34 != 0) t->count--;
                    t->Unlink(e);
                    e->ReleaseTwoMembers();
                    SafeFree_Object(e);
                }
            }
            e = next;
        }
        LeaveCriticalSection(cs);
    }
}
