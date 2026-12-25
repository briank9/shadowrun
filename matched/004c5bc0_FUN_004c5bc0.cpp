// STATUS: MATCH (automatch: twin of 0055f1c0)
// DOES: [Memory] Destroys all 24-byte entries of the array whose pointer is at offset 0 of the object and frees its memory; the number of entries stands in front of the array.
extern int g_Mem_tag_vec18;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned size, int count, void (*dtor)(void*));
void Vec18_ElemDtor(void* p);
struct Vec18Array {
    void* data;
    void Destroy();
};
// FUNCTION: 004c5bc0
void Vec18Array::Destroy() {
    void* p = data;
    if (p != 0) {
        _eh_vector_destructor_iterator_(p, 0x18, *(int*)((char*)p - 4), Vec18_ElemDtor);
        Mem_FreeOrRelease((char*)p - 4, g_Mem_tag_vec18);
    }
}
