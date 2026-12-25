// STATUS: MATCH (gen_clusters: H41)
// DOES: [Containers] Assigns one sorted tree to another: removes all own entries and copies the other tree, unless both are the same.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// VS2005 std::_Tree::operator= (real <xtree>, _SECURE_SCL 0): if (this != &r) { erase(begin(), end()); _Copy(r); }.
#define _SECURE_SCL 0
#include <set>
typedef std::set<int>::_Mybase T;
typedef T& (T::*PF)(const T&);

// FUNCTION: 0068abd0
PF Use() { return &T::operator=; }
