// STATUS: MATCH
// DOES: [Containers] Copies a range of 4-byte entries, first to last, to another place and returns the end of the copy.
// Copy_DwordRangeToOutput: VS2005 _Uninit_copy for a non-scalar 4-byte type: placement-construct each element
// (null-checked placement new) from [first, last) at dest; returns dest.
#include <new>
struct Ty { int v; };
template <class T1, class T2> inline void _Construct(T1* p, const T2& val) { ::new ((void*)p) T1(val); }
struct _Nonscalar_ptr_iterator_tag {};
struct _Range_checked_iterator_tag {};
struct Alloc {};

// FUNCTION: 006020d0
Ty* _Uninit_copy(Ty* _First, Ty* _Last, Ty* _Dest, Alloc&, _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag) {
  for (; _First != _Last; ++_Dest, ++_First)
    _Construct(_Dest, *_First);
  return _Dest;
}
