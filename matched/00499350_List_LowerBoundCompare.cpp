// STATUS: MATCH
// DOES: [Containers] Finds the first entry of a sorted linked list that does not come before the given value, by binary search with a comparison function.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
#include <list>
typedef std::list<int>::iterator Iter;
typedef int (*Compare)(int, int);

// FUNCTION: 00499350
Iter List_LowerBoundCompare(Iter first, Iter last, const int& value, Compare compare)
{
    return std::lower_bound(first, last, value, compare);
}
