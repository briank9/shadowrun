// STATUS: MATCH
// DOES: [Containers] Destroys a range of entries: a helper that only passes the range on to the function for this kind of entry.
// Wrap_ReleaseRefArrayRange: VS2005 vector::_Destroy(first, last) -> _Destroy_range(first, last, alval, _Ptr_cat).
struct Ty;
struct _Nonscalar_ptr_iterator_tag {};
struct Alloc {};
void _Destroy_range(Ty* first, Ty* last, Alloc& al, _Nonscalar_ptr_iterator_tag);
inline _Nonscalar_ptr_iterator_tag _Ptr_cat(Ty*, Ty*) { _Nonscalar_ptr_iterator_tag c; return c; }

struct Vec {
  Alloc alval;
  void _Destroy(Ty* _First, Ty* _Last);
};

// FUNCTION: 008a7020
void Vec::_Destroy(Ty* _First, Ty* _Last) {
  _Destroy_range(_First, _Last, alval, _Ptr_cat(_First, _Last));
}
