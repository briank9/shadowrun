// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Bots] Sorts the 16-byte entries of the wishes of a bot, sorted with the heaviest weight first.
// NAME: LoadOutEntry16_Sort
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>

struct LoadOutEntry16 { float key; int data; __int64 value; };
inline bool operator<(const LoadOutEntry16& x, const LoadOutEntry16& y) { return x.key > y.key; }
typedef std::vector<LoadOutEntry16>::iterator It;

// FUNCTION: 008a29d0 ??$_Sort@V?$_Vector_iterator@ULoadOutEntry16@@V?$allocator@ULoadOutEntry16@@@std@@@std@@H@std@@YAXV?$_Vector_iterator@ULoadOutEntry16@@V?$allocator@ULoadOutEntry16@@@std@@@0@0H@Z
template void std::_Sort<It, int>(It, It, int);
