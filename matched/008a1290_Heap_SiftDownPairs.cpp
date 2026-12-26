// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Bots] Step of heap sorting: moves a 16-byte entry to its place in the heap of the wishes of a bot, sorted with the heaviest weight first.
// NAME: LoadOutEntry16_AdjustHeap
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>

struct LoadOutEntry16 { float key; int data; __int64 value; };
inline bool operator<(const LoadOutEntry16& x, const LoadOutEntry16& y) { return x.key > y.key; }
typedef std::vector<LoadOutEntry16>::iterator It;

// FUNCTION: 008a1290 ??$_Adjust_heap@V?$_Vector_iterator@ULoadOutEntry16@@V?$allocator@ULoadOutEntry16@@@std@@@std@@HULoadOutEntry16@@@std@@YAXV?$_Vector_iterator@ULoadOutEntry16@@V?$allocator@ULoadOutEntry16@@@std@@@0@HHULoadOutEntry16@@@Z
template void std::_Adjust_heap<It, int, LoadOutEntry16>(It, int, int, LoadOutEntry16);
