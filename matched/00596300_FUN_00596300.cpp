// STATUS: MATCH (automatch: twin of 00596330)
// DOES: [Memory] Destroys all 64-byte entries of the array whose pointer is at offset 0 of the object and frees its memory; the number of entries stands in front of the array.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned size, unsigned count, void (*dtor)(void*));
void __cdecl Elem_Dtor_5dfe10(void* p);
struct Vec40 {
    void* p;
    void FUN_00596300(void);
};
// FUNCTION: 00596300
void Vec40::FUN_00596300(void) {
    void* q = p;
    if (q) {
        unsigned n = ((unsigned*)q)[-1];
        _eh_vector_destructor_iterator_(q, 0x40, n, Elem_Dtor_5dfe10);
        Mem_FreeOrRelease((char*)q - 4, DAT_011e86d8);
    }
}
