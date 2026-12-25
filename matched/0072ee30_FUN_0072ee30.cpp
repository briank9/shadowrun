// STATUS: MATCH (automatch: twin of 004050d0)
// DOES: [Memory] Destroys all 8-byte entries of the array whose pointer is at offset 0 of the object and frees its memory; the number of entries stands in front of the array.
// FUN_0072ee30: if the member array pointer is set, runs the vector destructor iterator over it
// (element count read from the cookie at p-4), then frees the block at p-4 with the game heap.
// FLAGS: /O2 /Gy
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void __stdcall eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void Elem_Destructor(void* p);                         // LAB_00401587

struct ArrayHolder {
  void* data;                                          // +0x00
  void FreeArrayMember();
};

// FUNCTION: 0072ee30
void ArrayHolder::FreeArrayMember() {
  void* pvVar1 = data;
  if (pvVar1 != 0) {
    eh_vector_destructor_iterator_(pvVar1, 8, *(int*)((char*)pvVar1 - 4), Elem_Destructor);
    Mem_FreeOrRelease((char*)pvVar1 - 4, g_heap);
  }
}
