// STATUS: MATCH (gen_clusters: I16)
// DOES: [Containers] Removes a range of entries from an array: moves the later entries forward, sets the new end and gives out the place of the removal.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// VS2005 std::vector<T>::erase(first, last) (real STL, _SECURE_SCL 0): the element has a user operator= so
// unchecked_copy stays out of line (3 args) and the trivial destroy vanishes.
#define _SECURE_SCL 0
#include <vector>
struct E { int a, b; double d; E& operator=(const E& o) { a = o.a; b = o.b; d = o.d; return *this; } };
typedef std::vector<E> V;

// FUNCTION: 005062b0 ?erase@?$vector@UE@@V?$allocator@UE@@@std@@@std@@QAE?AV?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@2@V32@0@Z
template V::iterator V::erase(V::iterator, V::iterator);
