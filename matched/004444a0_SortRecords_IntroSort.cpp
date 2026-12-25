// STATUS: MATCH
// DOES: [Containers] Sorts a list of records of 0x150 bytes: quick sort, heap sort when it splits too often, insertion for 32 records or less; a given function compares two records.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// VS2005 std::_Sort for vector<0x150-byte record>::iterator with a function-pointer predicate (sink instantiation).
#define _SECURE_SCL 0
#include <vector>
#include <algorithm>
struct Rec150 { int v[0x150 / 4]; };
typedef bool (__cdecl *RecPred)(const Rec150&, const Rec150&);
void A1(std::vector<Rec150>& v, RecPred p) { std::sort(v.begin(), v.end(), p); }
// FUNCTION: 004444a0 ??$_Sort@V?$_Vector_iterator@URec150@@V?$allocator@URec150@@@std@@@std@@HP6A_NABURec150@@0@Z@std@@YAXV?$_Vector_iterator@URec150@@V?$allocator@URec150@@@std@@@0@0HP6A_NABURec150@@1@Z@Z
void anchor() {}
