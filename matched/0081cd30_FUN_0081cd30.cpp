// STATUS: MATCH (VS2005 real STL instantiation; scored symbol on the FUNCTION line)
// DOES: [Containers] Copies a range of 56-byte entries, first to last, to another place and returns the end of the copy.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
struct E { int a[14]; };
E* U(E* a, E* b, E* d) { return std::copy(a, b, d); }
// FUNCTION: 0081cd30 ??$_Copy_opt@PAUE@@PAU1@Urandom_access_iterator_tag@std@@@std@@YAPAUE@@PAU1@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
void stl_anchor_0081cd30() {}
