// STATUS: MATCH (VS2005 real std::_Adjust_heap, 32-byte element with an 8-aligned user-copied __int64 sub-struct)
// DOES: [Containers] Moves an entry of 32 bytes down in a heap while a child comes before it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
struct C {
  __int64 d;
  C(const C& o) : d(o.d) {}
  C& operator=(const C& o) { d = o.d; return *this; }
};
struct E { float key; int b; int c; C cc; float e; int f; };
inline bool operator<(const E& x, const E& y) { return x.key > y.key; }
void U1(E* a, E* b) { std::pop_heap(a, b); }

// FUNCTION: 008a1180 ??$_Adjust_heap@PAUE@@HU1@@std@@YAXPAUE@@HHU1@@Z
void anchor_008a1180() {}
