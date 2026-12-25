// STATUS: MATCH (VS2005 real STL instantiation; scored symbol on the FUNCTION line)
// DOES: [Containers] Copies a range of 12-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
struct E { int a[3]; };
E* U(E* a, E* b, E* d) { return std::copy_backward(a, b, d); }
// FUNCTION: 00838280 ??$_Copy_backward_opt@PAUE@@PAU1@Urandom_access_iterator_tag@std@@@std@@YAPAUE@@PAU1@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
void stl_anchor_00838280() {}
