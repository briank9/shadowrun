// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Part of sorting firing places by distance: puts the middle one of three into place.
// NAME: FiringPlaces_SortMedian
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

// FUNCTION: 00838c70 ??$_Median@V?$_Vector_iterator@UFiringPlace@@V?$allocator@UFiringPlace@@@std@@@std@@@std@@YAXV?$_Vector_iterator@UFiringPlace@@V?$allocator@UFiringPlace@@@std@@@0@00@Z
template void std::_Median<It>(It, It, It);
