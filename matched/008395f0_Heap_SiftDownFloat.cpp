// STATUS: MATCH
// DOES: [AI] Moves a place for shooting down in a heap while a child comes before it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>

struct Item {
    int key; float score; int extra;
    bool operator<(const Item& b) const {
        if (b.score < 0.0f && score >= 0.0f) return true;
        if (b.score >= 0.0f && score < 0.0f) return false;
        return (double)score < (double)b.score;
    }
};

// FUNCTION: 008395f0 ??$_Adjust_heap@PAUItem@@HU1@@std@@YAXPAUItem@@HHU1@@Z
template void std::_Adjust_heap<Item*, int, Item>(Item*, int, int, Item);
