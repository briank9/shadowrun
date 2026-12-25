// STATUS: MATCH
// DOES: [Memory] Destroys all 8-byte entries of the array whose pointer is at offset 8 of the object and frees its memory; the number of entries stands in front of the array.
// Destroys an 8-byte element array held at +8 (count at p-4, heap DAT_011e86d8).
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned size, int count, void (*dtor)(void*));
void Elem8BDtor(void* p);
struct Arr8 { char pad_0[8]; void* data; void Destroy(); };

// FUNCTION: 0072ef90
void Arr8::Destroy() {
    void* p = data;
    if (p != 0) {
        _eh_vector_destructor_iterator_(p, 8, *(int*)((char*)p - 4), Elem8BDtor);
        Mem_FreeOrRelease((char*)p - 4, DAT_011e86d8);
    }
}
