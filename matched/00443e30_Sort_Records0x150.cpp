// STATUS: MATCH
// DOES: [Containers] Puts the middle one of several samples into the middle of a list of records of 0x150 bytes, as start of the quick sort; a given function compares two records.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// VS2005 std::_Median for vector<0x150-byte record>::iterator with a function-pointer predicate (sink instantiation).
#define _SECURE_SCL 0
#include <vector>
#include <algorithm>
struct Rec150 { int v[0x150 / 4]; };
typedef bool (__cdecl *RecPred)(const Rec150&, const Rec150&);
void A1(std::vector<Rec150>& v, RecPred p) { std::sort(v.begin(), v.end(), p); }
// FUNCTION: 00443e30 ??$_Median@V?$_Vector_iterator@URec150@@V?$allocator@URec150@@@std@@@std@@P6A_NABURec150@@0@Z@std@@YAXV?$_Vector_iterator@URec150@@V?$allocator@URec150@@@std@@@0@00P6A_NABURec150@@1@Z@Z
void anchor() {}
