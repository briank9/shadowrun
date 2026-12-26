// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Containers] Moves an entry of 32 bytes up in a heap until its parent does not come before it; the lowest first value comes to the top.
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

// FUNCTION: 008a0610 ??$_Push_heap@V?$_Vector_iterator@ULoadOutEntry32@@V?$allocator@ULoadOutEntry32@@@std@@@std@@HULoadOutEntry32@@@std@@YAXV?$_Vector_iterator@ULoadOutEntry32@@V?$allocator@ULoadOutEntry32@@@std@@@0@HHULoadOutEntry32@@@Z
template void std::_Push_heap<It, int, LoadOutEntry32>(It, int, int, LoadOutEntry32);
