// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Splits a range of places for shooting into better, equal and worse ones, as a step of sorting.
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

// FUNCTION: 00839190 ??$_Unguarded_partition@V?$_Vector_iterator@UFiringPlace@@V?$allocator@UFiringPlace@@@std@@@std@@@std@@YA?AU?$pair@V?$_Vector_iterator@UFiringPlace@@V?$allocator@UFiringPlace@@@std@@@std@@V12@@0@V?$_Vector_iterator@UFiringPlace@@V?$allocator@UFiringPlace@@@std@@@0@0@Z
template std::pair<It, It> std::_Unguarded_partition<It>(It, It);
