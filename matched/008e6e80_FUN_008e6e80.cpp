// STATUS: MATCH
// DOES: [Containers] Moves all entries of another linked list into this one, in front of the given place; does nothing when it is the same list or empty.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <list>
typedef std::list<int > L;
template class std::list<int >;
// FUNCTION: 008e6e80 ?splice@?$list@HV?$allocator@H@std@@@std@@QAEXV?$_Iterator@$0A@@12@AAV12@@Z
void stl_anchor_008e6e80() {}
