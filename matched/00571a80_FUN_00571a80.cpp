// STATUS: MATCH (automatch: twin of 007fd550)
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_011e86d8;
void __stdcall VecArray_DeleteArray(void* p, unsigned elemSize, unsigned count, void (*dtor)(void*));
void VecArray12Elem_Dtor(void* p);

struct VecArray12 {
    void* data;
    void Destroy();
};

// FUNCTION: 00571a80
void VecArray12::Destroy() {
    void* p = data;
    if (p != 0) {
        unsigned cnt = ((unsigned*)p)[-1];
        VecArray_DeleteArray(p, 0xc, cnt, VecArray12Elem_Dtor);
        Mem_FreeOrRelease((char*)p - 4, g_011e86d8);
    }
}
