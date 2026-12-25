// STATUS: MATCH
// DOES: [Containers] Copies a range of 12-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy.
// FLAGS: /O2 /Gy
#define _SECURE_SCL 0
#include <algorithm>
struct E {
  float x, y, z;
  E& operator=(const E& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
E* U(E* a, E* b, E* d) { return std::copy_backward(a, b, d); }
// FUNCTION: 008597a0 ??$_Copy_backward_opt@PAUE@@PAU1@Urandom_access_iterator_tag@std@@@std@@YAPAUE@@PAU1@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
void stl_anchor_008597a0() {}
