// STATUS: MATCH (VS2005 std::_Rotate on vector<16-byte E>::iterator)
// DOES: [Containers] Swaps two neighboring blocks of 16-byte entries in a list.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
#include <algorithm>

struct E { int a, b, c, d; };
typedef std::vector<E> VE;
void A1(VE::iterator a, VE::iterator m, VE::iterator b) { std::rotate(a, m, b); }

// FUNCTION: 0074d210 ??$_Rotate@V?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@std@@HUE@@@std@@YAXV?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@0@00PAHPAUE@@@Z
void stl_anchor_0074d210() {}
