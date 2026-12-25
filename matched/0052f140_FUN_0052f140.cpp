// STATUS: MATCH (automatch: twin of 004194b0)
// DOES: [Memory] Destroys all 4-byte entries of the array whose pointer is at offset 0 of the object and frees its memory; the number of entries stands in front of the array.
extern int g_Mem_tag_strarr;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned size, int count, void (*dtor)(void*));
void StrBuf_Release(void* p);
struct StrArray {
    void* data;
    void Destroy();
};
// FUNCTION: 0052f140
void StrArray::Destroy() {
    void* p = data;
    if (p != 0) {
        _eh_vector_destructor_iterator_(p, 4, *(int*)((char*)p - 4), StrBuf_Release);
        Mem_FreeOrRelease((char*)p - 4, g_Mem_tag_strarr);
    }
}
