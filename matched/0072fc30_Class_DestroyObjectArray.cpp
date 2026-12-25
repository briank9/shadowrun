// STATUS: MATCH
// DOES: [Memory] Frees the memory at offset 0x10 and destroys the array of 8-byte entries at offset 8.
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void __stdcall Mem_FreeIfSet(void* p);
extern void __stdcall EhVecDtorIter(void* p, unsigned size, int count, void* dtor);
struct Cls {
    int f0;
    int f4;
    void* f8;
    int fc;
    void* f10;
    void DestroyObjectArray();
};
// FUNCTION: 0072fc30
void Cls::DestroyObjectArray() {
    if (f10 != 0) {
        Mem_FreeOrRelease(f10, g_heap);
    }
    void* p = f8;
    if (p != 0) {
        EhVecDtorIter(p, 8, *(int*)((char*)p - 4), (void*)Mem_FreeIfSet);
        Mem_FreeOrRelease((char*)p - 4, g_heap);
    }
}
