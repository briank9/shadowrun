// STATUS: MATCH
// DOES: [Memory] Destroys an array of 128-byte entries, whose number lies in front of it, and frees its memory; for the pointer at offset 0.
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_011e86d8;
void __stdcall VecArray_DeleteArray(void* p, unsigned elemSize, unsigned count, void (*dtor)(void*));
void VecArray80Elem_Dtor(void* p);

struct VecArray80 {
    void* data;
    void Destroy();
};

// FUNCTION: 00709770
void VecArray80::Destroy() {
    void* p = data;
    if (p != 0) {
        unsigned cnt = ((unsigned*)p)[-4];
        VecArray_DeleteArray(p, 0x80, cnt, VecArray80Elem_Dtor);
        Mem_FreeOrRelease((char*)p - 0x10, g_011e86d8);
    }
}
