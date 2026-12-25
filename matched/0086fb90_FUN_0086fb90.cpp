// STATUS: MATCH
// DOES: [Memory] Frees the memory that the pointer at offset 0 of the object refers to, unless it is null.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

struct Obj {
    void* p;
    void Free();
};

// FUNCTION: 0086fb90
void Obj::Free() {
    if (p) {
        Mem_FreeOrRelease(p, g_heap);
    }
}
