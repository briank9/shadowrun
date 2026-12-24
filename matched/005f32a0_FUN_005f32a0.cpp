// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Removes one element from a vector of 40-byte elements.
#define _SECURE_SCL 0
#define _HAS_ITERATOR_DEBUGGING 0
#include <vector>
struct Part { Part(); int v[2]; Part(const Part&); Part& operator=(const Part&); ~Part(); };
struct Elem { Part a, b, c, d, e; Elem(); Elem(const Elem&); ~Elem(); };
// FUNCTION: 005f32a0 ?erase@?$vector@UElem@@V?$allocator@UElem@@@std@@@std@@QAE?AV?$_Vector_iterator@UElem@@V?$allocator@UElem@@@std@@@2@V32@@Z
template class std::vector<Elem>;
