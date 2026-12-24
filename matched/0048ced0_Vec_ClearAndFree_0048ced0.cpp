// STATUS: MATCH
// DOES: [Core] Frees an array of lists of text pairs.
// NAME: TextPairLists_Free_0048ced0
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*);

struct Entry {
    char data[0x10];
    void Clear();
};

struct Vec {
    Entry* data;
    int count, capacity;
    void ClearAndFree();
};

// FUNCTION: 0048ced0
void Vec::ClearAndFree() {
    if (data) {
        for (int i = 0; i < count; ++i)
            data[i].Clear();
        Mem_FreeOrRelease(data, g_heap);
        data = 0;
        count = 0;
        capacity = 0;
    }
}
