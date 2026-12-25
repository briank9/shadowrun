// STATUS: MATCH
// DOES: [Containers] Splits a range of 16-byte entries into smaller, equal and larger ones, as a step of sorting.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>

struct Rec {
    float key;
    int data[3];
    bool operator<(const Rec& other) const { return key > other.key; }
};

// FUNCTION: 008a0ac0 ??$_Unguarded_partition@V?$_Vector_iterator@URec@@V?$allocator@URec@@@std@@@std@@@std@@YA?AU?$pair@V?$_Vector_iterator@URec@@V?$allocator@URec@@@std@@@std@@V12@@0@V?$_Vector_iterator@URec@@V?$allocator@URec@@@std@@@0@0@Z
void Sort(std::vector<Rec>& values)
{
    std::sort(values.begin(), values.end());
}
