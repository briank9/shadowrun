// STATUS: MATCH
// DOES: [Containers] Copies a range of entries into empty memory: a helper that only passes the range on to the copy function for this kind of entry.
// Wrap_Forward3Args: VS2005 vector::_Ucopy -> stdext::unchecked_uninitialized_copy(first, last, dest, alval):
// calls _Uninit_copy(first, last, dest, al, _Ptr_cat(first, dest), _Range_checked_iterator_tag()).
struct Elem;
struct _Nonscalar_ptr_iterator_tag {};
struct _Range_checked_iterator_tag {};
struct Alloc {};

Elem* _Uninit_copy(Elem* f, Elem* l, Elem* d, Alloc& al, _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag);
inline _Nonscalar_ptr_iterator_tag _Ptr_cat(Elem*, Elem*) { _Nonscalar_ptr_iterator_tag c; return c; }

struct Vec {
  Alloc alval;
  Elem* _Ucopy(Elem* f, Elem* l, Elem* p);
};

// FUNCTION: 0074eae0
Elem* Vec::_Ucopy(Elem* f, Elem* l, Elem* p) {
  return _Uninit_copy(f, l, p, alval, _Ptr_cat(f, p), _Range_checked_iterator_tag());
}
