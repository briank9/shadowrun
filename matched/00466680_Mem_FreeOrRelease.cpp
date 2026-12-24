// STATUS: MATCH
// DOES: [Memory] Frees memory and gives it back to the heap it came from.
extern "C" __declspec(dllimport) void __cdecl _aligned_free(void*);
struct Heap {
    virtual void* Alloc(unsigned) = 0;
    virtual void Release(void*) = 0;
};
struct Manager {
    void Release(void*, Heap**);
};
extern Manager* g_manager;
extern bool g_fallback;

// FUNCTION: 00466680
void __stdcall Mem_FreeOrRelease(unsigned char* p, Heap* allocator) {
    if (!p) return;
    if (g_manager && !g_fallback) {
        Heap* heap = allocator;
        if ((p[-1] & 0x7f) == 0x7f) {
            Heap* owner = *reinterpret_cast<Heap**>(p - 8);
            owner->Release(p);
        } else {
            g_manager->Release(p, &heap);
        }
    } else {
        _aligned_free(p);
    }
}
