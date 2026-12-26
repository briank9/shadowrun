// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Frees all textures of the cache that nobody uses and that were not drawn lately.
// NAME: XuiTextureCache_FreeAllUnused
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

// FUNCTION: 00bac02f
void __stdcall HashTable_PruneBuckets(HashTable* t) {
    void* cs = &t->cs_at_64;
    EnterCriticalSection(cs);
    for (int i = 0; i < 17; i++) {
        Entry* e = t->buckets[i];
        while (e != 0) {
            Entry* next = e->next;
            if (e->ref == 0) {
                if (!(g_cacheFlags & 1) || (e->stamp != g_cacheStamp && e->stamp != g_cacheStamp - 1)) {
                    t->used -= e->size;
                    if (e->f34 != 0) t->count--;
                    t->Unlink(e);
                    e->ReleaseTwoMembers();
                    SafeFree_Object(e);
                }
            }
            e = next;
        }
    }
    LeaveCriticalSection(cs);
}
