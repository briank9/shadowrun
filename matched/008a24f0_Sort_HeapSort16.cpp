// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Bots] Step of heap sorting: turns the heap into a sorted list of 16-byte entries of the wishes of a bot, sorted with the heaviest weight first.
// NAME: LoadOutEntry16_SortHeap
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>

struct LoadOutEntry16 { float key; int data; __int64 value; };
inline bool operator<(const LoadOutEntry16& x, const LoadOutEntry16& y) { return x.key > y.key; }
typedef std::vector<LoadOutEntry16>::iterator It;

// FUNCTION: 008a24f0 ??$_Sort_heap@V?$_Vector_iterator@ULoadOutEntry16@@V?$allocator@ULoadOutEntry16@@@std@@@std@@@std@@YAXV?$_Vector_iterator@ULoadOutEntry16@@V?$allocator@ULoadOutEntry16@@@std@@@0@0@Z
template void std::_Sort_heap<It>(It, It);
