// STATUS: MATCH
// DOES: [Memory] Deleting destructor: frees the memory at offsets 0x88 and 0x80 and the object itself if asked.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct Obj {
    int pad_0[0x80 / 4];
    void* first;
    int pad_84;
    void* second;
    void* ScalarDeletingDtor(unsigned flags);
};

// FUNCTION: 00612090
void* Obj::ScalarDeletingDtor(unsigned flags)
{
    if (second)
        Mem_FreeOrRelease(second, g_heap);
    if (first)
        Mem_FreeOrRelease(first, g_heap);
    if (flags & 1)
        Mem_FreeOrRelease(this, g_heap);
    return this;
}
