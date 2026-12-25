// STATUS: MATCH
// DOES: [Memory] Destroys all 32-byte entries of the array whose pointer is at offset 0 of the object and frees its memory; the number of entries stands in front of the array.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned size, unsigned count, void (*dtor)(void*));
void __cdecl Elem_Dtor_579700(void* p);
struct Vec20 {
    void* p;
    void Array_DeleteVector0x20(void);
};
// FUNCTION: 0057a100
void Vec20::Array_DeleteVector0x20(void) {
    void* q = p;
    if (q) {
        unsigned n = ((unsigned*)q)[-1];
        _eh_vector_destructor_iterator_(q, 0x20, n, Elem_Dtor_579700);
        Mem_FreeOrRelease((char*)q - 4, DAT_011e86d8);
    }
}
