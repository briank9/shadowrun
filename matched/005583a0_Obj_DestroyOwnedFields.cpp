// STATUS: MATCH
// DOES: [Memory] Destructor of a list with two buffers; frees the object if asked.
// FUNCTION: 0x005583a0
extern "C" void* g_heap_5583a0;
extern "C" void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct Obj_5583a0 {
    void* p0;
    int f4;
    void* p8;
    void* __thiscall dtor(unsigned int flags);
};
void* __thiscall Obj_5583a0::dtor(unsigned int flags) {
    if (p8) Mem_FreeOrRelease(p8, g_heap_5583a0);
    if (p0) Mem_FreeOrRelease(p0, g_heap_5583a0);
    if (flags & 1) Mem_FreeOrRelease(this, g_heap_5583a0);
    return this;
}
