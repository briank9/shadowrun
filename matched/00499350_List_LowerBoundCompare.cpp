// STATUS: MATCH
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
