// STATUS: MATCH twin of 005b4040
// DOES: [Containers] Sorts a short list of 4-byte entries by insertion; a given function compares two entries.
// Sort_InsertionByPredicate: VS2005 std::_Insertion_sort over a raw pointer range of 4-byte elements with a
// by-value function-pointer predicate (std::_Rotate 0x5c15b0 out of line).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>

struct X;
typedef X* E;
bool Pred(E, E);
typedef std::vector<E> VE; void A1(VE& v) { std::sort(v.begin(), v.end(), Pred); }

// FUNCTION: 005c3330 ??$_Insertion_sort@V?$_Vector_iterator@PAUX@@V?$allocator@PAUX@@@std@@@std@@P6A_NPAUX@@0@Z@std@@YAXV?$_Vector_iterator@PAUX@@V?$allocator@PAUX@@@std@@@0@0P6A_NPAUX@@1@Z@Z
void stl_anchor_005c3330() {}
