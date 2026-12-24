// STATUS: MATCH
// DOES: [Menus] Destroys the credits screen.
// NAME: CCredits::~CCredits
// Owner dtor: vptr, global clear, vector::_Tidy of the member at +0x58 (Destroy range + free buffer, zero pointers).
extern void* g_heap;                                   // DAT_011e86d8
extern int g_84b8;                                     // DAT_011e84b8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct Ty;
struct _Nonscalar_ptr_iterator_tag {};
struct Alloc {};
void _Destroy_range(Ty* first, Ty* last, Alloc& al, _Nonscalar_ptr_iterator_tag);
inline _Nonscalar_ptr_iterator_tag _Ptr_cat(Ty*, Ty*) { _Nonscalar_ptr_iterator_tag c; return c; }
struct Vec {
  Alloc alval;
  Ty* _Myfirst;
  Ty* _Mylast;
  Ty* _Myend;
  void _Destroy(Ty* _First, Ty* _Last) { _Destroy_range(_First, _Last, alval, _Ptr_cat(_First, _Last)); }
  void _Tidy();
};
struct Owner {
  virtual ~Owner();
  char pad[0x58 - 4];
  Vec v;
};
// FUNCTION: 00426c10
Owner::~Owner() {
  g_84b8 = 0;
  v._Tidy();
}
void Vec::_Tidy() {
  if (_Myfirst != 0) {
    _Destroy(_Myfirst, _Mylast);
    Mem_FreeOrRelease(_Myfirst, g_heap);
  }
  _Myfirst = 0, _Mylast = 0, _Myend = 0;
}
