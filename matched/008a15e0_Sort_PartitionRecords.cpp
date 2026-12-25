// STATUS: MATCH (real VS2005 std::_Unguarded_partition on vector<Rec32>, 32-byte element with user-copied __int64 sub-struct; sister of 008a1180)
// DOES: [Containers] Splits a range of 32-byte entries into entries before, equal to and after a middle one, as a step of sorting.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>
struct C {
  __int64 d;
  C(const C& o) : d(o.d) {}
  C& operator=(const C& o) { d = o.d; return *this; }
};
struct Rec32 { float key; int b; int c; C cc; float e; int f;
  bool operator<(const Rec32& o) const { return key > o.key; } };

// FUNCTION: 008a15e0 ??$_Unguarded_partition@V?$_Vector_iterator@URec32@@V?$allocator@URec32@@@std@@@std@@@std@@YA?AU?$pair@V?$_Vector_iterator@URec32@@V?$allocator@URec32@@@std@@@std@@V12@@0@V?$_Vector_iterator@URec32@@V?$allocator@URec32@@@std@@@0@0@Z
void Sort(std::vector<Rec32>& values)
{
    std::sort(values.begin(), values.end());
}
