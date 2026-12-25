// STATUS: MATCH
// DOES: [Memory] Deleting destructor: frees the memory at offsets 0x98 and 0x90 and the object itself if asked.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct Object {
    char pad_0[0x90];
    void* first;
    int field_94;
    void* second;
    Object* ScalarDelete(unsigned flags);
};

// FUNCTION: 006120e0
Object* Object::ScalarDelete(unsigned flags)
{
    if (second)
        Mem_FreeOrRelease(second, g_heap);
    if (first)
        Mem_FreeOrRelease(first, g_heap);
    if (flags & 1)
        Mem_FreeOrRelease(this, g_heap);
    return this;
}
