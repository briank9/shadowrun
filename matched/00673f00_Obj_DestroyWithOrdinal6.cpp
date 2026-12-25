// STATUS: MATCH
// DOES: [Core] Destroys a counted text for Windows interfaces (BSTR) with its copy and frees the memory of the object if asked to.
__declspec(dllimport) void __stdcall Ordinal_6(int h);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap_11e86d8;

struct Obj {
    int handle;
    void* mem;
    Obj* DestroyWithOrdinal6(unsigned char flags);
};

// FUNCTION: 00673f00
Obj* Obj::DestroyWithOrdinal6(unsigned char flags) {
    if (handle != 0) {
        Ordinal_6(handle);
    }
    if (mem != 0) {
        Mem_FreeOrRelease(mem, g_heap_11e86d8);
    }
    if ((flags & 1) != 0) {
        Mem_FreeOrRelease(this, g_heap_11e86d8);
    }
    return this;
}
