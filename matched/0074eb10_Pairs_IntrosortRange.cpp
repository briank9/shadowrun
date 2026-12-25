// STATUS: MATCH
// DOES: [Containers] Splits a range of 16-byte entries into smaller, equal and larger ones, as a step of sorting.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>

typedef std::pair<double, int> E;
typedef std::vector<E>::iterator It;
typedef bool (*Pred)(E, E);

// FUNCTION: 0074eb10 ??$_Unguarded_partition@V?$_Vector_iterator@U?$pair@NH@std@@V?$allocator@U?$pair@NH@std@@@2@@std@@P6A_NU?$pair@NH@2@0@Z@std@@YA?AU?$pair@V?$_Vector_iterator@U?$pair@NH@std@@V?$allocator@U?$pair@NH@std@@@2@@std@@V12@@0@V?$_Vector_iterator@U?$pair@NH@std@@V?$allocator@U?$pair@NH@std@@@2@@0@0P6A_NU?$pair@NH@0@1@Z@Z
std::pair<It, It> Partition(It first, It last, Pred p) {
    return std::_Unguarded_partition(first, last, p);
}
