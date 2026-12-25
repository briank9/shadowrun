// STATUS: MATCH twin of 005b3a50
// DOES: [Containers] Splits a list of 4-byte entries around a middle value, as one step of the library quick sort; a given function compares two entries.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
#include <algorithm>

struct T;
typedef T* E;
typedef std::vector<E> VE;
void A1(VE& v, bool (*p)(E, E)) { std::sort(v.begin(), v.end(), p); }

// FUNCTION: 00974810 ??$_Unguarded_partition@V?$_Vector_iterator@PAUT@@V?$allocator@PAUT@@@std@@@std@@P6A_NPAUT@@0@Z@std@@YA?AU?$pair@V?$_Vector_iterator@PAUT@@V?$allocator@PAUT@@@std@@@std@@V12@@0@V?$_Vector_iterator@PAUT@@V?$allocator@PAUT@@@std@@@0@0P6A_NPAUT@@1@Z@Z
void stl_anchor_00974810() {}
