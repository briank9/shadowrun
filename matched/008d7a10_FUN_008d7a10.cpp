// STATUS: MATCH
// DOES: [Memory] Destroys an array of 112-byte entries, whose number lies in front of it, and frees its memory.
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_011e86d8;
void __stdcall VecArray_DeleteArray(void* p, unsigned elemSize, unsigned count, void (*dtor)(void*));
void VecArray70Elem_Dtor(void* p);

struct VecArray70 {
    void* data;
    void Destroy();
};

// FUNCTION: 008d7a10
void VecArray70::Destroy() {
    void* p = data;
    if (p != 0) {
        unsigned cnt = ((unsigned*)p)[-4];
        VecArray_DeleteArray(p, 0x70, cnt, VecArray70Elem_Dtor);
        Mem_FreeOrRelease((char*)p - 0x10, g_011e86d8);
    }
}
