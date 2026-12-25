// STATUS: MATCH
// DOES: [Memory] Frees the memory of an array and clears its pointer and size, unless the size is zero.
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
extern void* g_memTag;

struct Obj {
    void* arr;
    int count;
    void FreeArrayIfSet();
};

// FUNCTION: 005104e0
void Obj::FreeArrayIfSet() {
    if (count != 0) {
        Mem_FreeOrRelease(arr, g_memTag);
        arr = 0;
        count = 0;
    }
}
