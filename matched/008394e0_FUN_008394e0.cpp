// STATUS: MATCH (gen_clusters: C03)
// DOES: [Containers] Passes its arguments on unchanged to a copy function for a range of entries; a compiler helper.
// std::_Uninit_move<T*, T*, allocator<T>, _Undefined_move_tag> (VS2005 SP1 xmemory): "move" falls back to copy, a
// tail jump into _Uninit_copy(first, last, dest, al, _Ptr_cat(first, dest), _Range_checked_iterator_tag()).
// T is a non-scalar element (the callee copy-constructs each element).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <memory>
struct Elem_008394e0 { char* s; Elem_008394e0(const Elem_008394e0& o); ~Elem_008394e0(); };
typedef Elem_008394e0 E;

// FUNCTION: 008394e0
template E* std::_Uninit_move<E*, E*, std::allocator<E>, std::_Undefined_move_tag>(
    E*, E*, E*, std::allocator<E>&, std::_Undefined_move_tag, std::_Range_checked_iterator_tag);
