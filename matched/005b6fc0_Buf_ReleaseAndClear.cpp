// STATUS: MATCH
// DOES: [Core] Lets go of all shared texts of an array and frees its memory.
// NAME: TextVector_Destroy_005b6fc0
// Class_ReleaseHandles: VS2005 vector::_Tidy() with non-trivial elements: _Destroy_range then free the buffer
// (game heap), clear the three pointers.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct Ty;
struct _Nonscalar_ptr_iterator_tag {};
struct Alloc {};
void _Destroy_range(Ty* first, Ty* last, Alloc& al, _Nonscalar_ptr_iterator_tag);
inline _Nonscalar_ptr_iterator_tag _Ptr_cat(Ty*, Ty*) { _Nonscalar_ptr_iterator_tag c; return c; }

struct Vec {
  Alloc alval;                                         // +0x00
  Ty* _Myfirst;                                        // +0x04
  Ty* _Mylast;                                         // +0x08
  Ty* _Myend;                                          // +0x0c
  void _Destroy(Ty* _First, Ty* _Last) { _Destroy_range(_First, _Last, alval, _Ptr_cat(_First, _Last)); }
  void _Tidy();
};

// FUNCTION: 005b6fc0
void Vec::_Tidy() {
  if (_Myfirst != 0) {
    _Destroy(_Myfirst, _Mylast);
    Mem_FreeOrRelease(_Myfirst, g_heap);
  }
  _Myfirst = 0, _Mylast = 0, _Myend = 0;
}
