// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Containers] Splits a range of 32-byte entries into entries before, equal to and after a middle one, as a step of sorting.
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

// FUNCTION: 008a15e0 ??$_Unguarded_partition@V?$_Vector_iterator@ULoadOutEntry32@@V?$allocator@ULoadOutEntry32@@@std@@@std@@@std@@YA?AU?$pair@V?$_Vector_iterator@ULoadOutEntry32@@V?$allocator@ULoadOutEntry32@@@std@@@std@@V12@@0@V?$_Vector_iterator@ULoadOutEntry32@@V?$allocator@ULoadOutEntry32@@@std@@@0@0@Z
template std::pair<It, It> std::_Unguarded_partition<It>(It, It);
