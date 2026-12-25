// STATUS: MATCH
// DOES: [Memory] Destroys all 4-byte entries of the array whose pointer is at offset 4 of the object and frees its memory; the number of entries stands in front of the array.
extern void* DAT_011e86d8;

void __stdcall Mem_FreeOrRelease(void* p, void* tag);
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (__fastcall* dtor)(void*));
void __fastcall Elem_Dtor(void* self);

struct ArrayHolder {
    int pad_0;
    void* data;
    void DestructAndFree();
};

// FUNCTION: 007cbfd0
void ArrayHolder::DestructAndFree()
{
    void* p = data;
    if (p != 0) {
        _eh_vector_destructor_iterator_(p, 4, *(int*)((char*)p - 4), Elem_Dtor);
        Mem_FreeOrRelease((char*)p - 4, DAT_011e86d8);
    }
}
