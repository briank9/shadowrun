// STATUS: MATCH
// DOES: [Memory] Destroys all 104-byte entries of the array whose pointer is at offset 0 of the object and frees its memory; the number of entries stands in front of the array.
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_011e86d8;
void __stdcall VecArray_DeleteArray(void* p, unsigned elemSize, unsigned count, void (*dtor)(void*));
void VectorArray68Elem_Dtor(void* p);

struct VectorArray68 {
    void* data;
    void Destroy();
};

// FUNCTION: 007111b0
void VectorArray68::Destroy() {
    void* p = data;
    if (p != 0) {
        unsigned cnt = ((unsigned*)p)[-1];
        VecArray_DeleteArray(p, 0x68, cnt, VectorArray68Elem_Dtor);
        Mem_FreeOrRelease((char*)p - 4, g_011e86d8);
    }
}
