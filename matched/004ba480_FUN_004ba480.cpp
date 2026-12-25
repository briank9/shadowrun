// STATUS: MATCH (automatch: twin of 00579720)
// DOES: [Memory] Destroys all 16-byte entries of the array whose pointer is at offset 0 of the object and frees its memory; the number of entries stands in front of the array.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned size, unsigned count, void (*dtor)(void*));
void __cdecl Elem_Dtor_4b9800(void* p);
struct Vec16 {
    void* p;
    void FUN_004ba480(void);
};
// FUNCTION: 004ba480
void Vec16::FUN_004ba480(void) {
    void* q = p;
    if (q) {
        unsigned n = ((unsigned*)q)[-1];
        _eh_vector_destructor_iterator_(q, 0x10, n, Elem_Dtor_4b9800);
        Mem_FreeOrRelease((char*)q - 4, DAT_011e86d8);
    }
}
