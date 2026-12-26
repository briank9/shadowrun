// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Part of sorting firing places by distance: takes the entries out of the heap in order.
// NAME: FiringPlaces_SortHeap
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>

struct FiringPlace {
    int key; float score; int extra;
    bool operator<(const FiringPlace& b) const {
        if (b.score < 0.0f && score >= 0.0f) return true;
        if (b.score >= 0.0f && score < 0.0f) return false;
        return (double)score < (double)b.score;
    }
};
typedef std::vector<FiringPlace>::iterator It;

// FUNCTION: 00839f80 ??$_Sort_heap@V?$_Vector_iterator@UFiringPlace@@V?$allocator@UFiringPlace@@@std@@@std@@@std@@YAXV?$_Vector_iterator@UFiringPlace@@V?$allocator@UFiringPlace@@@std@@@0@0@Z
template void std::_Sort_heap<It>(It, It);
