// STATUS: MATCH
// DOES: [Containers] Frees the memory of the array at offset 4 of the given record and clears its three pointers.
// cdecl twin of the Vec tidy (008bc2a0, stdcall): free _Myfirst if set, then zero _Myfirst/_Mylast/_Myend.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Vec {
  int alval;
  int* _Myfirst;                                       // +0x04
  int* _Mylast;                                        // +0x08
  int* _Myend;                                         // +0x0c
};

// FUNCTION: 004820f0
void Vec_TidyCdecl(Vec* v) {
  if (v->_Myfirst != 0)
    Mem_FreeOrRelease(v->_Myfirst, g_heap);
  v->_Myfirst = 0;
  v->_Mylast = 0;
  v->_Myend = 0;
}
