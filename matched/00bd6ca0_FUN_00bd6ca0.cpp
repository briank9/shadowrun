// STATUS: MATCH (gen_clusters: C03)
// std::_Uninit_move<T*, T*, allocator<T>, _Undefined_move_tag> (VS2005 SP1 xmemory): "move" falls back to copy, a
// tail jump into _Uninit_copy(first, last, dest, al, _Ptr_cat(first, dest), _Range_checked_iterator_tag()).
// T is a non-scalar element (the callee copy-constructs each element).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Containers] Copies a range of elements into new memory, by jumping to the shared copy function.
// NAME: Copy_ToNewMemory_00bd6ca0
#define _SECURE_SCL 0
#include <memory>
struct Elem_00bd6ca0 { char* s; Elem_00bd6ca0(const Elem_00bd6ca0& o); ~Elem_00bd6ca0(); };
typedef Elem_00bd6ca0 E;

// FUNCTION: 00bd6ca0
template E* std::_Uninit_move<E*, E*, std::allocator<E>, std::_Undefined_move_tag>(
    E*, E*, E*, std::allocator<E>&, std::_Undefined_move_tag, std::_Range_checked_iterator_tag);
