// STATUS: MATCH
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned size, unsigned count, void (*dtor)(void*));
void __cdecl Elem_Dtor_5229b0(void* p);
struct Vec74 {
    void* p;
    void Vec74_DestroyArray(void);
};
// FUNCTION: 00596a50
void Vec74::Vec74_DestroyArray(void) {
    void* q = p;
    if (q) {
        unsigned n = ((unsigned*)q)[-1];
        _eh_vector_destructor_iterator_(q, 0x74, n, Elem_Dtor_5229b0);
        Mem_FreeOrRelease((char*)q - 4, DAT_011e86d8);
    }
}
