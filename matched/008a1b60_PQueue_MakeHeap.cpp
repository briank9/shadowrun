// STATUS: MATCH
// DOES: [Containers] Turns a range of 32-byte entries into a heap.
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
void Build(E *first, E *last) { std::make_heap(first, last); }

// FUNCTION: 008a1b60 ??$_Make_heap@PAUE@@HU1@@std@@YAXPAUE@@0PAH0@Z
void anchor_008a1b60() {}
