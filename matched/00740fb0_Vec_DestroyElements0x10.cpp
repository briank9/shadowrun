// STATUS: MATCH
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned size, unsigned count, void (*dtor)(void*));
void __cdecl Elem_Dtor_578e70(void* p);
struct Vec16 {
    void* p;
    void Vec_DestroyArray16(void);
};
// FUNCTION: 00740fb0
void Vec16::Vec_DestroyArray16(void) {
    void* q = p;
    if (q) {
        unsigned n = ((unsigned*)q)[-1];
        _eh_vector_destructor_iterator_(q, 0x10, n, Elem_Dtor_578e70);
        Mem_FreeOrRelease((char*)q - 4, DAT_011e86d8);
    }
}
