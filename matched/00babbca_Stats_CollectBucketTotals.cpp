// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Counts the textures of the cache and their memory, all and unused ones.
// NAME: XuiTextureCache_GetStatistics
__declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Entry {
    char pad_0[8];
    int ref;              // 0x08
    char pad_c[0x1c];
    int key;              // 0x28
    char pad_2c[0x10];
    Entry* next;          // 0x3c
};

struct HashTable {
    void* vptr;            // 0x00
    Entry* buckets[17];    // 0x04..0x47
    char pad_48[0x18];
    int dev;               // 0x60
    int cs_at_64;          // 0x64
};

struct Stats {
    int a, b;
    int count;      // 0x08
    int size;       // 0x0c
    int freeCount;  // 0x10
    int freeSize;   // 0x14
};

long __stdcall Stream_ComputeTotalSize(int dev, int key, int* out);

// FUNCTION: 00babbca
void __stdcall Stats_CollectBucketTotals(HashTable* t, Stats* s) {
    int sz;
    void* cs;
    if (s != 0) {
        cs = &t->cs_at_64;
        EnterCriticalSection(cs);
        s->count = 0;
        s->size = 0;
        s->freeCount = 0;
        s->freeSize = 0;
        for (int i = 0; i < 17; i++) {
            for (Entry* e = t->buckets[i]; e != 0; e = e->next) {
                if (Stream_ComputeTotalSize(t->dev, e->key, &sz) < 0) {
                    s->size = -1;
                    s->freeSize = -1;
                    LeaveCriticalSection(cs);
                    return;
                }
                s->count++;
                s->size += sz;
                if (e->ref == 0) {
                    s->freeCount++;
                    s->freeSize += sz;
                }
            }
        }
        LeaveCriticalSection(cs);
    }
}
