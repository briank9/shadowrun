// STATUS: MATCH (automatch: twin of 006c0100)
// DOES: [Memory] Destroys all 48-byte entries of the array whose pointer is at offset 0 of the object and frees its memory; the number of entries stands in front of the array.
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_011e86d8;
void __stdcall VecArray_DeleteArray(void* p, unsigned elemSize, unsigned count, void (*dtor)(void*));
void Vec30Elem_Dtor(void* p);

struct Vec30 {
    void* data;
    void Destroy();
};

// FUNCTION: 007e4f40
void Vec30::Destroy() {
    void* p = data;
    if (p != 0) {
        unsigned cnt = ((unsigned*)p)[-1];
        VecArray_DeleteArray(p, 0x30, cnt, Vec30Elem_Dtor);
        Mem_FreeOrRelease((char*)p - 4, g_011e86d8);
    }
}
