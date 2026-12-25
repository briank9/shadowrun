// STATUS: MATCH (real VS2005 std::_Med3, predicate from 00839500)
// DOES: [AI] Puts three places for shooting into order: smaller values first and negative ones after all others.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>

struct E { int a; float key; int c; };
struct Less {
    bool operator()(const E& x, const E& y) const {
        if (y.key < 0.0f && x.key >= 0.0f) return true;
        if (y.key >= 0.0f && x.key < 0.0f) return false;
        return (double)x.key < (double)y.key;
    }
};
void Z0(E* a, E* b) { std::sort(a, b, Less()); }

// FUNCTION: 008386f0 ??$_Med3@PAUE@@ULess@@@std@@YAXPAUE@@00ULess@@@Z
void stl_anchor_008386f0() {}
