// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Sorts a short list of firing places by distance.
// NAME: FiringPlaces_InsertionSort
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

// FUNCTION: 00839500 ??$_Insertion_sort1@V?$_Vector_iterator@UFiringPlace@@V?$allocator@UFiringPlace@@@std@@@std@@UFiringPlace@@@std@@YAXV?$_Vector_iterator@UFiringPlace@@V?$allocator@UFiringPlace@@@std@@@0@0PAUFiringPlace@@@Z
template void std::_Insertion_sort1<It, FiringPlace>(It, It, FiringPlace*);
