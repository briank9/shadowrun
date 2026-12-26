// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Moves a place for shooting up in a heap until its parent does not come before it.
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

// FUNCTION: 00838db0 ??$_Push_heap@V?$_Vector_iterator@UFiringPlace@@V?$allocator@UFiringPlace@@@std@@@std@@HUFiringPlace@@@std@@YAXV?$_Vector_iterator@UFiringPlace@@V?$allocator@UFiringPlace@@@std@@@0@HHUFiringPlace@@@Z
template void std::_Push_heap<It, int, FiringPlace>(It, int, int, FiringPlace);
