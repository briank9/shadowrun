// STATUS: MATCH
// DOES: [Memory] Destroys all 328-byte entries of the array whose pointer is at offset 0 of the object and frees its memory; the number of entries stands in front of the array.
extern int g_heap_11e86d8;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned size, int count, void (*dtor)(void*));
void Elem_Dtor_419610(void* p);
struct ArrP2 {
  void* data;
  void Destroy();
};
// FUNCTION: 0041f1f0
void ArrP2::Destroy() {
  void* p = data;
  if (p != 0) {
    _eh_vector_destructor_iterator_(p, 0x148, *(int*)((char*)p - 4), Elem_Dtor_419610);
    Mem_FreeOrRelease((char*)p - 4, g_heap_11e86d8);
  }
}
