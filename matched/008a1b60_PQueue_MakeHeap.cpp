// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Containers] Turns a range of 32-byte entries into a heap.
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>

struct LoadOutValue32 {
  __int64 d;
  LoadOutValue32(const LoadOutValue32& o) : d(o.d) {}
  LoadOutValue32& operator=(const LoadOutValue32& o) { d = o.d; return *this; }
};
struct LoadOutEntry32 { float key; int b; int c; LoadOutValue32 cc; float e; int f; };
inline bool operator<(const LoadOutEntry32& x, const LoadOutEntry32& y) { return x.key > y.key; }
typedef std::vector<LoadOutEntry32>::iterator It;

// FUNCTION: 008a1b60 ??$_Make_heap@V?$_Vector_iterator@ULoadOutEntry32@@V?$allocator@ULoadOutEntry32@@@std@@@std@@HULoadOutEntry32@@@std@@YAXV?$_Vector_iterator@ULoadOutEntry32@@V?$allocator@ULoadOutEntry32@@@std@@@0@0PAHPAULoadOutEntry32@@@Z
template void std::_Make_heap<It, int, LoadOutEntry32>(It, It, int*, LoadOutEntry32*);
