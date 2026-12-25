// STATUS: MATCH
// DOES: [Containers] Frees the storage of a given list, if any, and sets its three pointers at offsets 4, 8 and 0xc to null.
// Buf_ReleaseAndClear: VS2005 vector<T>::_Tidy for a vector passed by pointer (buffer on the game heap).
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Vec {
  int alval;
  int* _Myfirst;                                       // +0x04
  int* _Mylast;                                        // +0x08
  int* _Myend;                                         // +0x0c
};

// FUNCTION: 007916d0
void __stdcall Vec_Tidy(Vec* v) {
  if (v->_Myfirst != 0)
    Mem_FreeOrRelease(v->_Myfirst, g_heap);
  v->_Myfirst = 0;
  v->_Mylast = 0;
  v->_Myend = 0;
}
