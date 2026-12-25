// STATUS: MATCH (VS2005 real STL std::_Adjust_heap, 16-byte element, fn-ptr predicate by value)
// DOES: [Containers] Moves an entry of two doubles down in a heap while a child comes before it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
struct P16 { int a, b, c, d; };
void U1(P16* a, P16* b, bool (*f)(P16, P16)) { std::make_heap(a, b, f); std::sort_heap(a, b, f); std::pop_heap(a, b, f); }

// FUNCTION: 0074dc90 ??$_Adjust_heap@PAUP16@@HU1@P6A_NU1@0@Z@std@@YAXPAUP16@@HHU1@P6A_N11@Z@Z
void big_961_anchor_0074dc90() {}
