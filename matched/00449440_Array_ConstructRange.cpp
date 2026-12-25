// STATUS: MATCH
// DOES: [Containers] Fills a number of new 24-byte entries with copies of one value and returns the end of the filled part.
// Array_GetSlotAddr_00449440: VS2005 vector::_Ufill(ptr, count, val): unchecked_uninitialized_fill_n with the
// container allocator, returns ptr + count (24-byte elements).
struct Ty { int v[6]; };
struct _Nonscalar_ptr_iterator_tag {};
struct _Range_checked_iterator_tag {};
struct Alloc {};
Ty* _Uninit_fill_n(Ty* first, unsigned count, const Ty& val, Alloc& al, _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag);
inline _Nonscalar_ptr_iterator_tag _Ptr_cat(Ty*, Ty*) { _Nonscalar_ptr_iterator_tag c; return c; }

struct Vec {
  Alloc alval;
  Ty* _Ufill(Ty* _Ptr, unsigned _Count, const Ty& _Val);
};

// FUNCTION: 00449440
Ty* Vec::_Ufill(Ty* _Ptr, unsigned _Count, const Ty& _Val) {
  _Uninit_fill_n(_Ptr, _Count, _Val, alval, _Ptr_cat(_Ptr, _Ptr), _Range_checked_iterator_tag());
  return _Ptr + _Count;
}
