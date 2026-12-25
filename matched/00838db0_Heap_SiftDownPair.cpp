// STATUS: MATCH
// DOES: [AI] Moves a place for shooting up in a heap until its parent does not come before it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>

struct Item { int key; float score; int extra; };

struct ItemLess {
    bool operator()(const Item& a, const Item& b) const {
        if (b.score < 0.0f && a.score >= 0.0f) return true;
        if (b.score >= 0.0f && a.score < 0.0f) return false;
        return (double)a.score < (double)b.score;
    }
};

// FUNCTION: 00838db0 ??$_Push_heap@PAUItem@@HU1@UItemLess@@@std@@YAXPAUItem@@HHU1@UItemLess@@@Z
template void std::_Push_heap<Item*, int, Item, ItemLess>(Item*, int, int, Item, ItemLess);
