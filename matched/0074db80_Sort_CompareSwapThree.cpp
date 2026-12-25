// STATUS: MATCH (real VS2005 std::_Med3, fn-pointer predicate, memberwise std::swap<E> specialization)
// DOES: [Containers] Puts three entries of two doubles into order.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>

struct E { double d; int x; };
namespace std {
template<> inline void swap(E& a, E& b) { std::swap(a.d, b.d); std::swap(a.x, b.x); }
}
typedef bool (*Pred)(E, E);
void Z0(E* a, E* b, Pred p) { std::sort(a, b, p); }

// FUNCTION: 0074db80 ??$_Med3@PAUE@@P6A_NU1@0@Z@std@@YAXPAUE@@00P6A_NU1@1@Z@Z
void stl_anchor_0074db80() {}
