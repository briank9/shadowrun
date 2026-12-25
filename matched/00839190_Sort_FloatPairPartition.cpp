// STATUS: MATCH (real VS2005 std::_Unguarded_partition on vector<E> iterators, E::operator<)
// DOES: [AI] Splits a range of places for shooting into better, equal and worse ones, as a step of sorting.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>

struct E {
    int a; float key; int c;
    bool operator<(const E& y) const {
        if (y.key < 0.0f && key >= 0.0f) return true;
        if (y.key >= 0.0f && key < 0.0f) return false;
        return (double)key < (double)y.key;
    }
};
typedef std::vector<E> VE; void Z0(VE& v) { std::sort(v.begin(), v.end()); }

// FUNCTION: 00839190 ??$_Unguarded_partition@V?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@std@@@std@@YA?AU?$pair@V?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@std@@V12@@0@V?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@0@0@Z
void stl_anchor_00839190() {}
