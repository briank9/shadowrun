// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Part of sorting 16-byte records: sorts short ranges by inserting.
// NAME: Sort_Insertion16
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>

struct Pair16 { __int64 a; __int64 b; };
typedef bool (*PairPred)(Pair16, Pair16);
typedef std::vector<Pair16>::iterator It;

// FUNCTION: 0074eee0
void Sort_PairsWithComparator(It first, It last, PairPred pred)
{
    if (first != last)
        for (It next = first; ++next != last; ) {
            if (pred(*next, *first))
                std::rotate(first, next, next + 1);
            else {
                It k = next;
                if (pred(*next, *--k)) {
                    It j;
                    do { j = k; } while (pred(*next, *--k));
                    if (j != next)
                        std::rotate(j, next, next + 1);
                }
            }
        }
}
