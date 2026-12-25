// STATUS: MATCH (real VS2005 std::_Push_heap, 16-byte struct, by-value fn-ptr predicate)
// DOES: [Containers] Moves an entry of two doubles up in a heap until its parent does not come before it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>

struct E { double a, b; };
typedef bool (*PF)(E, E);
void A3(E* a, E* b, PF p) { std::push_heap(a, b, p); }

// FUNCTION: 0074d160 ??$_Push_heap@PAUE@@HU1@P6A_NU1@0@Z@std@@YAXPAUE@@HHU1@P6A_N11@Z@Z
void stl_anchor_0074d160() {}
