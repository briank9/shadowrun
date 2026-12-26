// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Bots] Step of sorting: sorts a short range of 16-byte entries of the wishes of a bot, sorted with the heaviest weight first.
// NAME: LoadOutEntry16_InsertionSort
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>

struct LoadOutEntry16 { float key; int data; __int64 value; };
inline bool operator<(const LoadOutEntry16& x, const LoadOutEntry16& y) { return x.key > y.key; }
typedef std::vector<LoadOutEntry16>::iterator It;

// FUNCTION: 008a10b0 ??$_Insertion_sort1@V?$_Vector_iterator@ULoadOutEntry16@@V?$allocator@ULoadOutEntry16@@@std@@@std@@ULoadOutEntry16@@@std@@YAXV?$_Vector_iterator@ULoadOutEntry16@@V?$allocator@ULoadOutEntry16@@@std@@@0@0PAULoadOutEntry16@@@Z
template void std::_Insertion_sort1<It, LoadOutEntry16>(It, It, LoadOutEntry16*);
